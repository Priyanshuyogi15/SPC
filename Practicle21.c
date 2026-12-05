// Check Power of Two bookmark_border
// Write a C program that reads an integer N and prints Yes if N is a power of two, otherwise No. Use bitwise operators; do not use loops or the pow() function.

// Input Format: A single integer N.

// Output Format: Print Yes or No.

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n;
    scanf("%d",&n);
    int m=n-1;
    if((n & m)==0 && n>0){
    printf("Yes");
    }
    else{
        printf("No");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
