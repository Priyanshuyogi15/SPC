// Given week number print day bookmark_border
// Write a program to input week number(1-7) and print the corresponding day of week name.

// Note: Assume Monday as week day 1

#include <stdio.h>
int main()
{
int days;
    scanf("%d",&days);
    switch(days){
        case 1:
            printf("Monday");
            break;
        case 2:
            printf("Tuesday");
            break;
        case 3:
            printf("Wednesday");
            break;
        case 4:
            printf("Thursday");
            break;
        case 5:
            printf("Friday");
            break;
        case 6:
            printf("Saturday");
            break;
        case 7: 
            printf("Sunday");
            break;
    }
    return 0;
}
