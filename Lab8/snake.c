#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <unistd.h>
#include <termios.h>

int place_food(int rows, int cols, char *occ, int len) {
    int free_cnt = rows * cols - len;
    if (free_cnt == 0) {
        return -1;
    }

    int k = rand() % free_cnt;
    for (int cell = 0; cell < rows * cols; cell++) {
        if (occ[cell] == 0) {
            if (k == 0) {
                return cell;
            }
            k--;
        }
    }
    return -1;
}

void draw(int rows, int cols, int *body, int len, char *occ, int food, int score) {
    printf("\033[H\033[J");

    printf("+");
    for (int x = 0; x < cols; x++) {
        printf("-");
    }
    printf("+\n");

    for (int y = 0; y < rows; y++) {
        printf("|");
        for (int x = 0; x < cols; x++) {
            int cell = y * cols + x;
            if (cell == body[len - 1]) {
                printf("#");
            } else if (occ[cell] != 0) {
                printf("o");
            } else if (cell == food) {
                printf("*");
            } else {
                printf(" ");
            }
        }
        printf("|\n");
    }

    printf("+");
    for (int x = 0; x < cols; x++) {
        printf("-");
    }
    printf("+\n");

    printf("Score: %d\n", score);
    printf("Controls: WASD - move, Q - quit\n");
    fflush(stdout);
}

int main(int argc, char *argv[]) {
    if (argc != 3) {
        printf("Usage: %s rows cols\n", *argv);
        return 1;
    }

    int rows = atoi(*(argv + 1));
    int cols = atoi(*(argv + 2));
    if (rows < 5 || cols < 8) {
        printf("Field is too small (min 5 8)\n");
        return 1;
    }

    int cap = 8;
    int *body = malloc(cap * sizeof(int));
    char *occ = calloc(rows * cols, sizeof(char));
    if (body == NULL || occ == NULL) {
        printf("Out of memory\n");
        free(body);
        free(occ);
        return 1;
    }

    srand(time(NULL));
    int dx = 1, dy = 0;
    int score = 0;
    int delay_ms = 220;
    int len = 3;

    int start_y = rows / 2;
    int start_x = cols / 2 - 1;
    for (int i = 0; i < len; i++) {
        int cell = start_y * cols + (start_x + i);
        body[i] = cell;
        occ[cell] = 1;
    }

    int food = place_food(rows, cols, occ, len);

    struct termios old_t, new_t;
    tcgetattr(STDIN_FILENO, &old_t);
    new_t = old_t;
    new_t.c_lflag &= ~(ICANON | ECHO);
    new_t.c_cc[VMIN] = 0;
    new_t.c_cc[VTIME] = 0;
    tcsetattr(STDIN_FILENO, TCSANOW, &new_t);

    int game_over = 0;
    int win = 0;

    while (1) {
        draw(rows, cols, body, len, occ, food, score);
        usleep(delay_ms * 1000);

        char c;
        char key = 0;
        while (read(STDIN_FILENO, &c, 1) == 1) {
            key = c;
        }

        if (key == 'q' || key == 'Q') {
            break;
        }
        if ((key == 'w' || key == 'W') && dy != 1) {
            dx = 0;
            dy = -1;
        }
        if ((key == 's' || key == 'S') && dy != -1) {
            dx = 0;
            dy = 1;
        }
        if ((key == 'a' || key == 'A') && dx != 1) {
            dx = -1;
            dy = 0;
        }
        if ((key == 'd' || key == 'D') && dx != -1) {
            dx = 1;
            dy = 0;
        }

        int head = body[len - 1];
        int next_x = head % cols + dx;
        int next_y = head / cols + dy;

        if (next_x < 0 || next_x >= cols || next_y < 0 || next_y >= rows) {
            game_over = 1;
            break;
        }

        int new_head = next_y * cols + next_x;
        int eat = 0;
        if (new_head == food) {
            eat = 1;
        }

        if (eat == 0) {
            occ[*body] = 0;
            for (int i = 0; i < len - 1; i++) {
                body[i] = body[i + 1];
            }
            len--;
        }

        if (occ[new_head] == 1) {
            game_over = 1;
            break;
        }

        if (len == cap) {
            cap = cap * 2;
            int *tmp = realloc(body, cap * sizeof(int));
            if (tmp == NULL) {
                printf("Out of memory\n");
                break;
            }
            body = tmp;
        }

        body[len] = new_head;
        len++;
        occ[new_head] = 1;

        if (eat == 1) {
            score++;
            delay_ms = delay_ms - 10;
            if (delay_ms < 60) {
                delay_ms = 60;
            }

            food = place_food(rows, cols, occ, len);
            if (food == -1) {
                win = 1;
                break;
            }
        }
    }

    tcsetattr(STDIN_FILENO, TCSANOW, &old_t);

    if (game_over == 1) {
        printf("Game over!\n");
    }
    if (win == 1) {
        printf("You win!\n");
    }
    printf("Final score: %d\n", score);

    free(body);
    free(occ);
    return 0;
}
