// Online Coding Contest Qualification bookmark_border
// A college is selecting students for the next round of a coding contest. Write a C program that reads:

// Problems solved: an integer from 0 to 5.
// Total completion time: a positive integer in minutes.
// Penalty count: a non-negative integer.
#include <stdio.h>
/* Include other headers as needed */
int main()
{
int n;
    int t, p;
    scanf("%d %d %d",&n,&t, &p);
    if(n>=0 && n<=5){
      if(n==5){
          if(t<=90 && p==0){
              printf("Direct finalist");
          }
          else {
              printf("Qualified");
          }
      }
        else if(n==4){
            if(t<=120 && p<=2){
                printf("Qualified");
            }
            else {
                printf("Waitlisted");
            }
        }
        else if(n==3){
            if(p==0){
                printf("Waitlisted");
            }
            else{
                printf("Not qualified");
            }
        }
        else if(n>=0 && n<=2) {
            printf("Not qualified");
        }
        else {
            printf("Invalid input");
        }
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
