// Print an Alphabet Triangle Pattern bookmark_border
// Write a C program that takes an integer N as input and prints a triangular pattern using uppercase English
#include <stdio.h>

int main()
{
    int  n;
    scanf("%d",&n);
    for(int i=1; i<=n; i++){
        char a=65;
        for(int j=1; j<=i; j++){
            printf("%c",a);
            a++;
        }
        printf("\n");
    }

    return 0;
}
