// Set, Clear and Toggle the Kth Bit bookmark_border
// Write a C program that reads an integer N and a bit position K (counted from 0 at the rightmost bit). Using a mask 1 << K, print three results: N with bit K set to 1, N with bit K cleared to 0, and N with bit K toggled.
#include <stdio.h>

int main()
{
int n,k;
    scanf("%d %d",&n,&k);
    int A=1<<k;
    int res= n| A;
    printf("Set: %d\n",res);
    int c= n&~A;
    printf("Clear: %d\n",c);
    int d=n^A;
    printf("Toggle: %d",d);

    return 0;
}
