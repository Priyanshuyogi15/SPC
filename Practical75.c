// Given month number print days in month bookmark_border
// Write a program to input month number(1-12) and print the number of days in that month.

// Note: Ignore leap year logic.

#include <stdio.h>
int main()
{
    int days;
    scanf("%d",&days);
    switch(days){
        case 1:
            printf("31");
            break;
        case 3:
            printf("31");
            break;
        case 5:
            printf("31");
            break;
        case 7:
            printf("31");
            break;
        case 8:
            printf("31");
            break;
         case 10:
            printf("31");
            break;    
           case 12:
            printf("31");
            break;
           case 4:
            printf("30");
            break;
         case 6:
            printf("30");
            break;
              case 9:
            printf("30");
            break; 
            case 11:
            printf("30");
            break;  
        case 2:
       if( days%4==0 && days/100!=0){
           printf("29");
       }
            else{
                printf("28");
            }
        }    
    return 0;
}
