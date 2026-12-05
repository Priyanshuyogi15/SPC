// Pythagorean Triplet Counter bookmark_border
// Three positive integers (a, b, c) form a Pythagorean triplet if a < b < c and a² + b² = c². For example, (3, 4, 5) is a Pythagorean triplet because 9 + 16 = 25.

// Given an integer N, count how many Pythagorean triplets exist in which all three numbers are less than or equal to N. Each triplet must be counted only once.

#include <stdio.h>

int main()
{
int n,count=0;
    scanf("%d",&n);
    for(int i=1; i<=n; i++){
        for(int j=1; j<=n; j++){
            for(int k=1; k<=n; k++){
              if(i*i + j*j==k*k){
                 if(i<j && j<k )    
                  count++;
              }  
            }
        }
    }
    printf("%d",count);

    return 0;
}
