// Reverse Each Word of a Sentence bookmark_border
// Write a C program that reads a sentence into a character array and reverses each word in place, keeping the words in their original order. Words are separated by single spaces.
#include <stdio.h>
#include <ctype.h>
#include<string.h>

int main()
{
char a[200];
    fgets(a,sizeof(a),stdin);
    int len=strlen(a);
    int start=0;
        for(int i=0;i<=len; i++){
         if(a[i]==' ' || a[i]== '\n' || a[i]=='\0'){
             for(int j=i-1; j>=start; j--) {
                 printf("%c",a[j]);
}
             if(a[i]==' '){
                 printf(" ");
                 start=i+1;
             }
         }
    }
  
    return 0;
}
