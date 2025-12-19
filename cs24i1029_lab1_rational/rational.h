#ifndef RATIONAL_H
#define RATIONAL_H

typedef struct {
    int num;
    int den;
} Rational;

Rational create_rational(int num, int den);
Rational add_rational(Rational a, Rational b);
Rational subtract_rational(Rational a, Rational b);
Rational multiply_rational(Rational a, Rational b);
Rational divide_rational(Rational a, Rational b);
void print_rational(Rational r);

#endif

