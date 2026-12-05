// Sum of Even and Odd Numbers from 1 to N bookmark_border
// Read a positive integer N. Using a single for loop from 1 to N, find the sum of the even numbers and the sum of the odd numbers separately.

#include <stdio.h>
/* Include other headers as needed */
int main()
{
  long int n,sume=0, sumo=0;
    scanf("%ld",&n);
    for(int i=1; i<=n; i++){
        if(i%2==0){
            sume=sume+i;
        }
        else if(i%2!=0){
            sumo=sumo+i;
        }
    }
    printf("Even Sum = %ld\n",sume);
    printf("Odd Sum = %ld",sumo);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
