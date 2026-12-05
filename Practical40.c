// Happy Numbers in a Range bookmark_border
// Take a positive integer and replace it with the sum of the squares of its digits. Keep repeating this step. If the number eventually becomes 1, the original number is called a happy number.

// A number that is not happy never reaches 1. Instead, it always reaches the number 4 at some point and then keeps repeating the same values forever.

// Given two integers L and R, print all happy numbers from L to R (both included).

#include <stdio.h>

int main()
{
int l,r;
    scanf("%d %d",&l,&r);
    int sum,digit, temp,flag=0;
    for(int i=l; i<=r; i++){
        temp=i;
        while(temp!=1 && temp!=4){
            sum=0;
        while(temp>0){
            digit=temp%10;
            sum+=digit*digit;
            temp=temp/10;
        }
        temp=sum;
    }  
        if(temp==1){
            if(flag==1){
                printf(" ");
            }
            printf("%d",i);
           flag=1; 
        }
    }
        if(flag==0){
            printf("-1");
        }

    return 0;
}
