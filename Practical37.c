// Sum and Average of Array Elements bookmark_border
// Write a C program that reads N integers into an array and prints the sum of all elements and their average.

#include <stdio.h>

int main()
{
int n;
    scanf("%d",&n);
    int a[n];
    int sum=0;
    float avg;
    for(int i=0; i<n; i++){
        scanf("%d",&a[i]);
        sum+=a[i];
    }
    avg=(float)sum/n;
    printf("%d\n",sum);
    printf("%.2f",avg);

    return 0;
}
