#include <stdio.h>
#include <locale.h>
int main() {
    setlocale(LC_CTYPE, "RUS");
    double m1, m2, r, F;

    printf("Введите массу 1 (кг): ");
    scanf("%lf", &m1);

    printf("Введите массу 2 (кг): ");
    scanf("%lf", &m2);

    printf("Введите расстояние (м): ");
    scanf("%lf", &r);

    F = 6.67430e-11 * m1 * m2 / (r * r);

    printf("Сила притяжения: %.10lf Н\n", F);

    return 0;
}