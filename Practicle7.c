// Print an Alternating Number and Alphabet Triangle Pattern bookmark_border
// Write a C program that accepts an integer N as input and prints a triangular pattern containing alternating rows of numbers and uppercase English alphabets.
#include <stdio.h>

int main()
{
    int n;
    scanf("%d",&n);
    for(int i=1; i<=n; i++){
        char ch=65;
    int a=1;
        for(int j=1; j<=i;j++){
            if(i%2==0){
               printf("%c",ch);
                ch++;
            }
            else{
                printf("%d",a);
                a++;
            }
        }
        printf("\n");
    }

    return 0;
}
