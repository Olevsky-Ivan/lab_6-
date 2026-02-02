#define _USE_MATH_DEFINES // імпортую константи з math
#include <math.h>
#include <stdio.h>
#include <stdbool.h>

bool frac_odd(double x){
    double ax = fabs(x); // fabs робить число додатнім
    double drob = ax - floor(ax);  // floor для знаходження цілої частини
    int d = (int)(drob * 10.0);
    return (d % 2) != 0;
}

int main() {
    double x = 5, y;
    long w = 0xa53b2f;
    int s = 'Z', b = -14;
    int expr_1;
    long expr_2;

    // 1) Обчислення y:
    y = cbrt((2 * sin(x)) / (pow(x, 3) + 1.2) + cos(3 * x + M_PI / 4));
    printf("y = %lf\n", y);

    // 2.1) Вираз
    expr_1 = (-b / 3 + (w >> 16) % 100 / 10) >= (s - 'A');
    printf("expr_1 = %d\n", expr_1);

    // 2.2) Вираз
    expr_2 = (b & 3) ? (w ^ ~b) : (w & 0634);
    printf("expr_2 = %ld\n", expr_2);
    // 3)  перевіряє на непарність першу цифру дробової частини
    double num = 14.75;
    bool res = frac_odd(num);
    printf("frac_odd(%.2f) - %d", num, res);
    return 0;
}

