// Frequency of Each Element bookmark_border
// Write a C program that reads N integers into an array and prints how many times each distinct element occurs. Print the elements in the order of their first appearance in the array.

#include <stdio.h>

int main()
{
int n;
    scanf("%d",&n);
    int a[n],fre[n];
    for(int i=0; i<n; i++){
        scanf("%d",&a[i]);
    }
    for(int i=0; i<n; i++){
        int item=a[i];
        if(fre[i]==1){
            continue;
        }
        int count=1;
        fre[i]=1;
    for(int j=i+1; j<n; j++){
        if(item==a[j]){
            count++;
            fre[j]=1;
        }
    }
        fre[i]=count;
        printf("%d %d\n",a[i],fre[i]);
        }
   
    return 0;
}
