#define _CRT_SECURE_NO_DEPRECATE

#include <stdio.h>
#include <math.h>
#include <locale.h>

int main() {
    setlocale(LC_CTYPE, "RUS");
    int n, i;
    double x, sum = 0.0, term;

    printf("Введите натуральное n: ");
    scanf("%d", &n);
    printf("Введите действительное x: ");
    scanf("%lf", &x);

    if (n <= 0) {
        printf("Ошибка: n должно быть натуральным числом\n");
        return 1;
    }

    //  Вычисление суммы с использованием цикла for
    for (i = 1; i <= n; i++) {
        term = cos(pow(x, i));  // cos(x^i)
        sum += term;
    }

    printf("Значение cos(x) + cos(x^2) + ... + cos(x^%d) = %f\n", n, sum);

    return 0;
}