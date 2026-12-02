#include <stdio.h>

int ia(int a) {
    unsigned int x = a;
    unsigned int y = x ^ (x >> 1);

    return (y & (y + 1)) == 0;
}

int main() {
    int a;

    printf("Введите целое число a: ");
    scanf("%d", &a);

    if (a != 0 && ia(a)) {
        printf("Биты чередуются\n");
    } else {
        printf("Биты не чередуются\n");
    }

    return 0;
}