
// Sum of Digits and Digital Root bookmark_border
// Problem Statement

// Write two recursive functions. long long sumOfDigits(long long n) returns the sum of the digits of n. long long digitalRoot(long long n) keeps summing the digits until a single digit is left, using sumOfDigits(). No loops are allowed in either function.

#include <stdio.h>
long long sumofdigit(long long n){
    if(n==0){
        return 0;
    }
    return n%10+sumofdigit(n/10);
}
long long digitalroot(long long  n){
    if(n<10){
        return n;
    }
       digitalroot(sumofdigit(n));
}
int main()
{
long long n;
    scanf("%lld",&n);
 printf("%lld %lld",sumofdigit(n),digitalroot(n));
    return 0;
}
