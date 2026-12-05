// Create a C program to add two complex numbers using the concept of structures.
#include <stdio.h>

struct Complex {
    int real;
    int imaginary;
};

int main() {
    struct Complex c1, c2, sum;

    scanf("%d %d", &c1.real, &c1.imaginary);
    scanf("%d %d", &c2.real, &c2.imaginary);

    sum.real = c1.real + c2.real;
    sum.imaginary = c1.imaginary + c2.imaginary;

    printf("Sum = %d + %di",
           sum.real, sum.imaginary);

    return 0;
}
