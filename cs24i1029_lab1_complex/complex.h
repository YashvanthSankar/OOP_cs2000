#ifndef COMPLEX_H
#define COMPLEX_H

typedef struct {
    float real;
    float imag;
} Complex;

Complex create_complex(float real, float imag);
Complex add_complex(Complex a, Complex b);
Complex subtract_complex(Complex a, Complex b);
Complex multiply_complex(Complex a, Complex b);
Complex divide_complex(Complex a, Complex b);
void print_complex(Complex c);

#endif

