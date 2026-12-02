#include <stdio.h>

#define N 24
#define LIMIT 300
#define PROMISE 95

int FMax(int ms[], int n) {
    int maxId = 0;
    for (int i = 1; i < n; i++) {
        if (ms[i] > ms[maxId]) {
            maxId = i;
        }
    }
    return maxId;
}

int chek(int ms[], int n) {
    int g = 0;
    for (int i = 0; i < n; i++) {
        if (ms[i] < LIMIT) {
            g++;
        }
    }
    return g * 100 / n;
}

int FSstart(int ms[], int n) {
    int cur = 0;
    int best = 0;
    int start = -1;
    for (int i = 0; i < n; i++) {
        if (ms[i] > LIMIT) {
            cur++;
            if (cur > best) {
                best = cur;
                start = i - cur + 1;
            }
        } else {
            cur = 0;
        }
    }
    return start;
}

int FSend(int ms[], int n) {
    int cur = 0;
    int best = 0;
    int end = -1;
    for (int i = 0; i < n; i++) {
        if (ms[i] > LIMIT) {
            cur++;
            if (cur > best) {
                best = cur;
                end = i;
            }
        } else {
            cur = 0;
        }
    }
    return end;
}

int main() {
    int ms[N] = {120, 95, 310, 140, 880, 105, 99, 420, 130, 260, 110, 90,
                 350, 610, 120, 105, 99, 280, 130, 150, 240, 100, 95, 125};

    int maxId = FMax(ms, N);
    printf("Самый долгий запрос: %d ms, номер: %d\n", ms[maxId], maxId);

    int prec = chek(ms, N);
    printf("Быстрее %d ms: %d%%\n", LIMIT, prec);
    if (prec >= PROMISE) {
        printf("Обещание выполнено\n");
    } else {
        printf("Обещание НЕ выполнено (нужно %d%%)\n", PROMISE);
    }

    int start = FSstart(ms, N);
    int end = FSend(ms, N);
    if (start == -1) {
        printf("Нет деградации\n");
    } else {
        printf("Самая длинная деградация: с %d по %d\n", start, end);
    }

    return 0;
}