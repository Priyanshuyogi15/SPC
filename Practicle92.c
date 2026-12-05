// Create a C program to store marks of students in an array, calculate total, average, and find highest and lowest marks
#include <stdio.h>

int main() {
    int n, marks[100];
    int sum = 0, max, min;
    float avg;

    scanf("%d", &n);

    for(int i = 0; i < n; i++) {
        scanf("%d", &marks[i]);
        sum = sum + marks[i];
    }

    max = min = marks[0];

    for(int i = 1; i < n; i++) {
        if(marks[i] > max)
            max = marks[i];

        if(marks[i] < min)
            min = marks[i];
    }

    avg = (float)sum / n;

    printf("Total = %d\n", sum);
    printf("Average = %.2f\n", avg);
    printf("Highest = %d\n", max);
    printf("Lowest = %d\n", min);

    return 0;
}
