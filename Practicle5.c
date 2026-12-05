// Print an X-Shaped Star Pattern bookmark_border
// Write a C program that accepts an odd integer N and prints an X-shaped pattern using asterisks (*).

#include <stdio.h>

int main()
{
int n;
    scanf("%d",&n);
    int mid=(n/2)+1;
    for(int i=1; i<=n; i++){
            int last=i;
           if(n-i+1>last){
               last=n-i+1;
           }
        for(int j=1; j<=last; j++){
            if(i==j || (i+j)==n+1){
                printf("*");
            }
            else{
                    printf(" ");
                }
            }
         printf("\n");
        }
           return 0;
    }
