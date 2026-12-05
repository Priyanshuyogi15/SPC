// Right-Angled Star Triangle bookmark_border
// Problem statement
// Write a C program that reads an integer N and prints a right-angled triangle using stars (*).

#include <stdio.h>
int main()
{
int n; 
    scanf("%d",&n);
    for(int i=1; i<=n; i++){
        for( int j=1; j<=i; j++){
            printf("*");
        }
        printf("\n");
    }
    return 0;
}
