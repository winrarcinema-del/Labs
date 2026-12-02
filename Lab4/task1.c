#include <stdio.h>

void PBEO(int a) {
    unsigned int x = a;
    unsigned int i;

    printf("Биты с чётными индексами: ");
    for (i = 1; i != 0; i <<= 2) {
        printf("%d", (x & i) != 0);
    }
    printf("\n");

    printf("Биты с нечётными индексами: ");
    for (i = 2; i != 0; i <<= 2) {
        printf("%d", (x & i) != 0);
    }
    printf("\n");
}

int main() {
    int a;

    printf("Введите целое число a: ");
    scanf("%d", &a);

    PBEO(a);
}