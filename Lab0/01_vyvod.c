#include <stdio.h>

int main() {
    int number = 555;
    int words = 59;
    int letters = 1004;
    int digits = 8;

    double a = 0.1;
    double b = 0.2;

    printf("|%d|\n", number);
    printf("|    %d|\n", number);
    printf("|%d    |\n", number);

    printf("\n");
    printf("Words:      %d\n", words);
    printf("Letters:    %d\n", letters);
    printf("Digits:     %d\n", digits);

    printf("\n");
    printf("a = %f; b = %f\n", a, b);
    printf("a + b = %.17f\n", a + b);

    return 0;
}
