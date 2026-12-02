#include <stdio.h>
#include <limits.h>

int main() {
    volatile int max = INT_MAX;

    printf("Maximum int: %d\n", max);

    max = max + 1;
    printf("int after adding 1: %d\n", max);

    unsigned int number = 0;
    number = number - 1;
    printf("unsigned int after subtracting 1: %u\n", number);

    volatile signed char min = SCHAR_MIN;
    printf("Minimum char: %hhd\n", min);

    min = min - 1;
    printf("char after subtracting 1: %hhd\n", min);

    return 0;
}
