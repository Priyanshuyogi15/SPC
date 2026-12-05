// 8-bit Binary using Shift Operators bookmark_border
// Write a C program that reads an integer N between 0 and 255 and prints its 8-bit binary representation, including leading zeros. Use the right shift (>>) and bitwise AND (&) operators.

// Input Format: A single integer N.

// Output Format: Exactly 8 characters, each 0 or 1, from the most significant bit to the least significant bit.

#include <stdio.h>
/* Include other headers as needed */
int main()
{
int n,i;
    scanf("%d",&n);
    for( i=7; i>=0; i--){
        if((n >> i) & 1){
            printf("1");
        }
        else{
            printf("0");
        }
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
