// Remove Duplicates from a Sorted Array bookmark_border
// You are given a sorted array of N integers (non-decreasing order). Write a C program that removes the duplicate elements in the same array and prints the count of unique elements followed by the unique elements.



#include <stdio.h>

int main()
{
int n;
    scanf("%d",&n);
    int a[n],j=0;
    for(int i=0; i<n; i++){
        scanf("%d",&a[i]);
    }
        for(int i=0; i<n; i++){
        if(a[j]==a[i]){
            continue;
        }
        else{
            j++;
            a[j]=a[i];
        }
    }
        printf("%d\n",j+1);
    for(int i=0; i<j+1; i++){
        printf("%d ",a[i]);
    }
  
    return 0;
}
