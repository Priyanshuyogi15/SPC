// Evaluate Expressions by Operator Precedence bookmark_border
// Write a C program that reads three integers a, b and c and prints the value of each expression below, one per line. Write each expression exactly as shown, without adding parentheses, so that C's operator precedence decides the order of evaluation.

// a + b * c
// a + b << c
// a | b & c
// a - b >> 1

#include <stdio.h>
/* Include other headers as needed */
int main()
{
int a,b,c;
    scanf("%d %d %d",&a,&b,&c);
    int A=a+(b*c);
    int B=(a+b)<<c;
    int C=a|(b&c);
    int D=(a-b)>>1;
    printf("%d\n",A);
    printf("%d\n",B);
    printf("%d\n",C);
    printf("%d",D);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
