// Write a C program to find the transpose of a matrix using the array concept.
#include <stdio.h>

int main() {
    int a[10][10], r, c;

    scanf("%d %d", &r, &c);

    // Input matrix
    for(int i = 0; i < r; i++) {
        for(int j = 0; j < c; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    // Print transpose
    for(int i = 0; i < c; i++) {
        for(int j = 0; j < r; j++) {
            printf("%d ", a[j][i]);
        }
        printf("\n");
    }

    return 0;
}
