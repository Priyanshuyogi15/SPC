// Profit and Loss bookmark_border
// If cost and selling price of an item is entered through the keyboard. Write a program to find how much profit/ loss is made on that item.

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int cost_price;
    int selling_price;
    int profit,loss;
    scanf("%d %d",&cost_price,&selling_price);
    if(selling_price>cost_price){
        profit=selling_price-cost_price;
        printf("Profit\n");
        printf("%d",profit);
    }
    else if(cost_price>selling_price){
        loss=cost_price-selling_price;
        printf("Loss\n");
        printf("%d",loss);
    }
    else{
        printf("No Profit No Loss");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
