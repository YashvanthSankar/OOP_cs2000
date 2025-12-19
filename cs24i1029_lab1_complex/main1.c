#include <stdio.h>
#include "complex.h"

int main() {
    float r1, i1, r2, i2;
    printf("Enter real and imaginary parts of Complex number 1: ");
    scanf("%f %f", &r1, &i1);
    printf("Enter real and imaginary parts of Complex number 2: ");
    scanf("%f %f", &r2, &i2);

    Complex c1 = create_complex(r1, i1);
    Complex c2 = create_complex(r2, i2);

    printf("\nAddition: ");
    print_complex(add_complex(c1, c2));

    printf("Subtraction: ");
    print_complex(subtract_complex(c1, c2));

    printf("Multiplication: ");
    print_complex(multiply_complex(c1, c2));

    printf("Division: ");
    print_complex(divide_complex(c1, c2));

    return 0;
}

