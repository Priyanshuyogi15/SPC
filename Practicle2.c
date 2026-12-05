// Print a Continuous Number Triangle Pattern bookmark_border
// Write a C program that accepts an integer N and prints a triangular number pattern using consecutive natural numbers starting from 1.

#include <stdio.h>
/* Include other headers as needed */
int main()
{
int n;
    int a=1;
    scanf("%d",&n);
    for(int i=1; i<=n; i++){
        for(int j=1; j<=i; j++){
            printf("%d",a);
            a++;
        }
        printf("\n");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
