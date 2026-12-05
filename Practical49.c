// Palindrome Number Using while Loop
// Read a non-negative integer n. Using a while loop, reverse its digits, count how many digits it has, and check whether n is a palindrome (reads the same forwards and backwards).
#include <stdio.h>
#include<stdlib.h>
/* Include other headers as needed */
int main()
{
long long int n,digits,reverse=0;
    long long int count =0;
   if (scanf("%lld",&n) !=1) return 0;
   long long  int original =n;
    long long int temp=n <0 ? -n : n ;
     if(temp==0){
            count++;
        }
    while(temp>0){
      digits=temp%10;
        reverse =reverse*10 +digits;
        temp/=10;
     count++;
    }
    if(n<0){
        reverse= -reverse;
    }
    printf("Reverse = %lld\n",reverse);
    printf("Digits = %lld\n",count);
            if(reverse==original){
            printf("Palindrome");
        }
        else{
            printf("Not Palindrome");
        }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
