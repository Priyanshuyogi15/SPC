// Given character is vowel, consonants bookmark_border
// Write a program to input a character from user and check whether the given character is vowel or consonant.

#include <stdio.h>
int main()
{
char ch;
    scanf("%c",&ch);
    switch(ch){
        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':
            printf("vowel");
           break; 
        case 'A':
        case 'E':
        case 'O':
        case 'I':
        case 'U':
            printf("vowel");
            break;
        default:
            printf("consonant");
    }
    return 0;
}
