// Check the character bookmark_border
// Write a program to determine whether the character is a capital letter, a small case letter, a digit or a special symbol.

// The following table shows the range of ASCII values for various characters.
#include <stdio.h>
/* Include other headers as needed */
int main()
{
char ch;
    scanf("%c",&ch);
    if(ch>=47 && ch<=57){
        printf("Digit");
    }
    else if(ch>= 65 && ch<=90){
        printf("UPPER CASE");
    }
    else if(ch>=97 && ch<=122){
        printf("lower case");
    }
    else {
        printf("Special character");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}


