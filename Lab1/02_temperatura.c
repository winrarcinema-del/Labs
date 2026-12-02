#include <stdio.h>

int main() {
    double temperature;
    char scale;

    printf("Input temperature: ");
    scanf("%lf %c", &temperature, &scale);

    if (scale == 'c' || scale == 'C') {
        double result = temperature * 9.0 / 5.0 + 32.0;
        printf("Output temperature: %.1fF\n", result);
    } else if (scale == 'f' || scale == 'F') {
        double result = (temperature - 32.0) * 5.0 / 9.0;
        printf("Output temperature: %.1fC\n", result);
    } else {
        printf("Output error\n");
    }

    return 0;
}
