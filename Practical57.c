// Convert days into years, weeks and days bookmark_border
// Write a C program to input number of days from user and convert it to years, weeks and days.

// You can ignore the concept of leap year in this question.
#include <stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
      
       int  year=n/365;
        n=n%365;
       int  week=n/7;
          n=n%7;
      
    printf("%d %d %d",year,week,n);

    return 0;
}
