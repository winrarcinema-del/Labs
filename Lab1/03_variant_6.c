#include <stdio.h>

int main() {
    double x, y;

    printf("Enter x and y: ");
    scanf("%lf %lf", &x, &y);


    double side1 = (x + 2) * 2 - (y + 1) * 1;
    double side2 = (x + 1) * (-1) - (y - 1) * 3;
    double side3 = (x - 2) * (-1) - y * (-4);

    if ((side1 >= 0 && side2 >= 0 && side3 >= 0) ||
        (side1 <= 0 && side2 <= 0 && side3 <= 0)) {
        printf("YES\n");
    } else {
        printf("NO\n");
    }

    return 0;
}
