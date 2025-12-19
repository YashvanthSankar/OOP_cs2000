#include <stdio.h>
#include "rational.h"

int main() {
    int n1, d1, n2, d2;
    printf("Enter numerator and denominator of Rational number 1: ");
    scanf("%d %d", &n1, &d1);
    printf("Enter numerator and denominator of Rational number 2: ");
    scanf("%d %d", &n2, &d2);

    Rational r1 = create_rational(n1, d1);
    Rational r2 = create_rational(n2, d2);

    printf("\nAddition: ");
    print_rational(add_rational(r1, r2));

    printf("Subtraction: ");
    print_rational(subtract_rational(r1, r2));

    printf("Multiplication: ");
    print_rational(multiply_rational(r1, r2));

    printf("Division: ");
    print_rational(divide_rational(r1, r2));

    return 0;
}

