#include <stdio.h>
#include "complex.h"

Complex create_complex(float real, float imag) {
    Complex c = {real, imag};
    return c;
}

Complex add_complex(Complex a, Complex b) {
    Complex res = {a.real + b.real, a.imag + b.imag};
    return res;
}

Complex subtract_complex(Complex a, Complex b) {
    Complex res = {a.real - b.real, a.imag - b.imag};
    return res;
}

Complex multiply_complex(Complex a, Complex b) {
    Complex res = {
        a.real * b.real - a.imag * b.imag,
        a.real * b.imag + a.imag * b.real
    };
    return res;
}

Complex divide_complex(Complex a, Complex b) {
    float denom = b.real * b.real + b.imag * b.imag;
    Complex res = {
        (a.real * b.real + a.imag * b.imag) / denom,
        (a.imag * b.real - a.real * b.imag) / denom
    };
    return res;
}

void print_complex(Complex c) {
    if (c.imag < 0)
        printf("%.2f - %.2fi\n", c.real, -c.imag);
    else
        printf("%.2f + %.2fi\n", c.real, c.imag);
}

