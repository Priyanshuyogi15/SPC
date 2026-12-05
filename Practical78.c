// Create Simple calculator of four operations using switch case bookmark_border
// Write a program to create menu driven calculator that performs basic arithmetic operations (add, subtract, multiply and divide) using switch case. The calculator should input two numbers and an operator from user. It should perform operation according to the operator entered and must take input in given format.
#include <stdio.h>
int main()
{
char op;
    float a,b;
    scanf("%f %c %f",&a,&op,&b);
    switch(op){
        case '+' :{
            printf("%.2f",a+b);
            break;
        }
                case '-' :{
            printf("%.2f",a-b);
            break;
                }
              case '/' :{
            printf("%.2f",a/b);
            break; 
              }
                 case '*' :{
            printf("%.2f",a*b);
            break;         
        }
    }
    return 0;
}
