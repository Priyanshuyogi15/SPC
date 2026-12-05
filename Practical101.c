// Write a C program to calculate the sum of numbers from 1 to N using the goto statement.
#include <stdio.h>

int main() {
    int n, i = 1, sum = 0;

    scanf("%d", &n);

start:

    if(i <= n) {
        sum = sum + i;
        i++;
        goto start;
    }

    printf("Sum = %d", sum);

    return 0;
}
