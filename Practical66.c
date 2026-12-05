// Student Grade bookmark_border
// A university calculates the grade of a student as per the below rule

// Grade is A - if total marks are >= 75.

// Grade is B - if total marks are >= 60 and < 75

// Grade is C - if total marks are >= 55 and < 60

// Grade is D - if total marks are >= 50 and < 55.

// Grade is E - if total marks < 50.

// Write a program to calculate and print the grade of the student.

#include <stdio.h>
/* Include other headers as needed */
int main()
{
int n; 
    scanf("%d",&n);
    if(n>=75){
        printf("A");
    }
    else if(n>=60 && n<75){
        printf("B");
    }
    else if(n>=55 && n<60){
        printf("C");
    }
    else  if(n>=50 && n<55){
        printf("D");
    }
    else {
        printf("E");
    }
    /* Enter your code 
    here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
