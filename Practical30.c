// Count Vowels, Consonants, Digits and Spaces (Character Array) bookmark_border
// Write a C program that reads a line of text (which may contain spaces) into a character array and counts the number of vowels, consonants, digits and spaces in it. Treat uppercase and lowercase letters the same. Ignore all other characters.
#include <stdio.h>
#include <ctype.h>

int main()
{ 
    char a[200];
    fgets(a,sizeof(a),stdin);
    int c=0, v=0,d=0,s=0;
    for(int i=0; a[i]!='\0'; i++){
        char ch=tolower(a[i]);
        if(ch>='a' && ch<='z'){
            if(ch=='a' || ch=='u' || ch=='i' || ch=='o' || ch=='e'){
                v++;
            }
            else{
                c++;
            }
        }
        else if(ch >='0' && ch<='9'){
            d++;
        }
        else if(ch==' '){
            s++;
        }
    }
    printf("Vowels: %d\n",v);
       printf("Consonants: %d\n",c);
       printf("Digits: %d\n",d);
       printf("Spaces: %d",s);
  
    return 0;
}
