// Sort an Array Using Bubble Sort bookmark_border
// Write a C program that reads N integers into an array and sorts them in ascending order using the Bubble Sort algorithm.

// In Bubble Sort, you go through the array again and again. Each time, you compare neighbouring elements and swap them if they are in the wrong order. After each full pass, the largest unsorted element moves to its correct position at the end. You can stop early if a pass makes no swaps.
#include <stdio.h>

int main()
{
int n,temp;
    scanf("%d",&n);
    int a[n];
    for(int i=0; i<n; i++){
        scanf("%d",&a[i]);
    }
    for(int i=0; i<n-1; i++){
        for(int j=0; j<n-1-i ; j++){
            if(a[j]>a[j+1]){
               temp=a[j];
                a[j]=a[j+1];
                a[j+1]=temp;
            }
        }
    }
    for(int i=0; i<n; i++){
        printf("%d ",a[i]);
    }

    return 0;
}
