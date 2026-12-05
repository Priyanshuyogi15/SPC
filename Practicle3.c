// Print a Plus-Shaped Star Pattern bookmark_border
// Print a Plus-Shaped Star Pattern

// Write a C program that takes an odd integer N as input and prints a plus-shaped (+) pattern using asterisks (*).

// The pattern must follow these rules:

#include <stdio.h>

int main()
{
int n;
    scanf("%d",&n);
    for(int i=1; i<=n; i++){
        for(int j=1; j<=n; j++){
       if(i==n/2+1 || j==n/2+1){
                printf("*");
            }
            else{
                            if(j<n/2+1){
            printf(" ");
        }
            }
        }
                 printf("\n");
    }
  
    return 0;
}
