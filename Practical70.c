// Number is divisible by 5 and 7 or not bookmark_border
// Write a program to check whether a number is divisible by 5 and 7 both or not.

#include <stdio.h>
int main()
{
int n;
    scanf("%d",&n);
    if(n%5==0 && n%7==0){
        printf("yes");
    }
    else{
        printf("no");
    }
    return 0;
}
