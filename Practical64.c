// Reverse and Original number are equal or not? bookmark_border
// Write a program to reverse a 4 digit number and compare it to the original number.
#include <stdio.h>
/* Include other headers as needed */
int main()
{
int n,digit,reverse=0;
    scanf("%d",&n);
    int org=n;
    while(n>0){
        digit=n%10;
        reverse=reverse*10+digit;
      
    
    n=n/10;
    }
    if(org==reverse){
        printf("Equal");
    }
    else{
        printf("Not Equal");
    }
    
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
