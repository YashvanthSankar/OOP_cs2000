#include <stdio.h>
#include <stdlib.h>
#include "rational.h"

int gcd(int a, int b) {
    if (b == 0) return a;
    return gcd(b, a % b);
}

Rational reduce(Rational r) {
    int g = gcd(abs(r.num), abs(r.den));
    r.num /= g;
    r.den /= g;
    if (r.den < 0) {
        r.num = -r.num;
        r.den = -r.den;
    }
    return r;
}

Rational create_rational(int num, int den) {
    Rational r = {num, den};
    return reduce(r);
}

Rational add_rational(Rational a, Rational b) {
    Rational res = {a.num * b.den + b.num * a.den, a.den * b.den};
    return reduce(res);
}

Rational subtract_rational(Rational a, Rational b) {
    Rational res = {a.num * b.den - b.num * a.den, a.den * b.den};
    return reduce(res);
}

Rational multiply_rational(Rational a, Rational b) {
    Rational res = {a.num * b.num, a.den * b.den};
    return reduce(res);
}

Rational divide_rational(Rational a, Rational b) {
    Rational res = {a.num * b.den, a.den * b.num};
    return reduce(res);
}

void print_rational(Rational r) {
    printf("%d/%d\n", r.num, r.den);
}

