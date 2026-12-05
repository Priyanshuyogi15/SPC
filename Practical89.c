// Write a C program to calculate the factorial of a given number using a user-defined function.
#include <stdio.h>

int factorial(int n) {
    int fact = 1;

    for(int i = 1; i <= n; i++) {
        fact = fact * i;
    }

    return fact;
}

int main() {
    int n;

    scanf("%d", &n);

    printf("%d", factorial(n));

    return 0;
}
