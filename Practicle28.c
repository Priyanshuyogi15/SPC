// Swap Two Numbers using XOR bookmark_border
// Write a C program that reads two integers a and b and swaps them using the bitwise XOR operator (^). Do not use a third variable or arithmetic operators. Print the values of a and b after swapping.

#include <stdio.h>

int main()
{
int a,b;
    scanf("%d %d",&a,&b);
    a=a^b;
    b=a^b; 
    a=a^b;
    printf("%d ",a);
    printf("%d",b);
  
    return 0;
}
