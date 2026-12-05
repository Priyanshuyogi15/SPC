// Reverse a 4 digit number bookmark_border
// Write a program to reverse a 4 digit number.

#include <stdio.h>
/* Include other headers as needed */
int main()
{
int n,reverse=0;
    scanf("%d",&n);
    while(n>0){
    int digit=n%10;
     reverse=reverse*10+ digit;
    n=n/10;
    }
    printf("%d",reverse);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
