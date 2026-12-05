// Consecutive Sum Splits bookmark_border
// Some numbers can be written as a sum of two or more consecutive positive integers. For example, 9 = 4 + 5 and also 9 = 2 + 3 + 4.

// Given an integer N, print every way of writing N as a sum of two or more consecutive positive integers, and then print the total number of ways.

#include <stdio.h>

int main()
{
int n;
    scanf("%d",&n);
    int count=0;
    for(int i=1; i<n; i++){
        int sum=0;
        for(int j=i; i<n; j++){
            sum=sum+j;
            if(sum>n){
                break;
            }
              else if(sum==n){
            for(int k=i; k<=j; k++ ){
                 printf("%d",k);
                if(k<j)
                    printf(" ");
            }
                  printf("\n");
                count++;
            }
            }
        }
          if(count==0){
              printf("0");
          }
    else{
        printf("%d",count);
    }
 
    return 0;
}
