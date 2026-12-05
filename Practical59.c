// Sum of the first and the last digit of a 4 digit number bookmark_border
// Write a program to find the sum of the first and last digit of a 4 digit number.

#include <stdio.h>

int main()
{
    int n,sum=0;
    scanf("%d",&n);
    int org=n;
    int digit=org%10;
    org=org/1000;
     sum=sum+digit+org;
    printf("%d",sum);


    return 0;
}
