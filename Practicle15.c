// Triangle Classification Using Nested if bookmark_border
// Read T test cases. Each test case has three positive integers a, b and c, the sides of a triangle. For each test case, use nested if statements to:

// 1. First check whether the sides form a valid triangle (the sum of any two sides must be greater than the third side).

// 2. Only if it is valid, decide whether it is Equilateral (all sides equal), Isosceles (exactly two sides equal) or Scalene (all sides different).

 
#include <stdio.h>
/* Include other headers as needed */
int main()
{
int n,a,b,c;
    scanf("%d",&n);
    for(int i=1; i<=n; i++){
        scanf("%d %d %d",&a,&b,&c);
    if(a+b>c && b+c>a && a+c>b){
        if(a==b && b==c && a==c){
            printf("Equilateral\n");
        }
        else  if(a==b || a==c || b==c){
            printf("Isosceles\n");
        }
       else   {
            printf("Scalene\n");
        }
    }
    else {
        printf("Invalid Triangle");
    }
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
