#include <stdio.h>
#define MAX 10


double det(double m[MAX][MAX], int n) {
    if (n == 1) {
        return m[0][0];
    }
    if (n == 2) {
        return m[0][0] * m[1][1] - m[0][1] * m[1][0];
    }

    double result = 0;
    double small[MAX][MAX];
    int sign = 1;

    for (int col = 0; col < n; col++) {
        for (int i = 1; i < n; i++) {
            int k = 0;
            for (int j = 0; j < n; j++) {
                if (j == col) continue;
                small[i - 1][k] = m[i][j];
                k++;
            }
        }
        result += sign * m[0][col] * det(small, n - 1);
        sign = -sign;
    }
    return result;
}

int main() {
    int n;
    double a[MAX][MAX];   
    double b[MAX];        
    double temp[MAX][MAX];

    printf("Введите N: ");
    scanf("%d", &n);

    printf("Введите коэффициенты и правую часть для каждого уравнения\n");
    for (int i = 0; i < n; i++) {
        printf("Уравнение %d: ", i + 1);
        for (int j = 0; j < n; j++) {
            scanf("%lf", &a[i][j]);
        }
        scanf("%lf", &b[i]);
    }

    double d = det(a, n);
    printf("Главный определитель = %.2f\n", d);

    if (d == 0) {
        printf("Определитель равен 0, метод Крамера не подходит\n");
        return 0;
    }

    for (int k = 0; k < n; k++) {
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (j == k) {
                    temp[i][j] = b[i];
                } else {
                    temp[i][j] = a[i][j];
                }
            }
        }
        double dk = det(temp, n);
        printf("x%d = %.2f\n", k + 1, dk / d);
    }

    return 0;
}