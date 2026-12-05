// Second Largest Element bookmark_border
// Write a C program that reads N integers into an array and prints the second largest distinct element. If no such element exists (all elements are equal), print -1.
#include <stdio.h>
#include <limits.h>
/* Include other headers as needed */
int main()
{
int n;
    int first=INT_MIN;
    int second=INT_MIN;
    int flag=0;
    scanf("%d",&n);
    int a[n];
    for(int i=0; i<n; i++){
        scanf("%d",&a[i]);
    }
      for(int i=0; i<n; i++){
     if(a[i]>first){
     second =first;
            first=a[i];
            flag=1;
         }
        else if(a[i]>second && a[i]<first){
            second=a[i];
            flag=1;
        }
    }
    if(second == INT_MIN){
        printf("-1\n");
    }
    else{
        printf("%d\n",second);
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
