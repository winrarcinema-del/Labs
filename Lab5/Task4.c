#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define N 10

int main() {
    double re[N], im[N];
    double E = 0;
    int maxIdx = 0;

    srand(time(NULL));

    for (int k = 0; k < N; k++) {
        re[k] = rand() % 65536 - 32768;
        im[k] = rand() % 65536 - 32768;
        printf("s[%d] = %.0f + j*(%.0f)\n", k, re[k], im[k]);
        E += re[k] * re[k] + im[k] * im[k];
        if (re[k] > re[maxIdx]) {
            maxIdx = k;
            }
        }

    printf("E = %.0f\n", E);
    printf("Max = %.0f, индекс %d\n", re[maxIdx], maxIdx);
    return 0;
}