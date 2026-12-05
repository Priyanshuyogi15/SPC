// Reverse an Array In Place bookmark_border
// Write a C program that reads N integers into an array, reverses the array in place (without using a second array), and prints the reversed array.

#include <stdio.h>

int main()
{
 long int n;
    scanf("%ld",&n);
    long int a[n];
    for(int i=0; i<n; i++){
        scanf("%ld",&a[i]);
    }
    for(int i=n-1; i>=0; i--){
printf("%ld ",a[i]);
    }

    return 0;
}
