// Operator Associativity bookmark_border
// When operators of the same precedence appear together, associativity decides the order of evaluation. Write a C program that reads three integers a, b and c and prints the following, one per line. Write each expression exactly as shown, without parentheses.

// a / b * c
// a - b - c
// a % b * c
// The value of a after executing the statement a -= b -= c;
#include <stdio.h>
/* Include other headers as needed */
int main()
{
int a,c,b,op;
    scanf("%d %d %d",&a,&b,&c);
    int A=a/b*c;
    int B=a-b-c;
    int C= a%b*c;
    int D=a-=b-=c;
    printf("%d\n",A);
        printf("%d\n",B);
        printf("%d\n",C);
        printf("%d",D);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
