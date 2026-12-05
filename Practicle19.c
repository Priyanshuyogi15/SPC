// Electricity Bill Using Slab Rates bookmark_border
// An electricity board charges customers according to the following slabs:

// First 100 units: Rs 5 per unit

// Next 100 units (101 to 200): Rs 7 per unit

// Next 100 units (201 to 300): Rs 10 per unit

// Above 300 units: Rs 12 per unit

// A fixed meter charge of Rs 50 is added to every bill. Read the units consumed and use an else-if ladder to calculate the total bill.
#include <stdio.h>
/* Include other headers as needed */
int main()
{
int u,charge=0,t_bill=0;
    scanf("%d",&u);
    if(u>=0 && u<=100){
        charge=u*5;
    }
    else if(u>=101 && u<=200){
        charge=100*5 + 7*(u-100);
    }
    else if(u>=201 && u<=300){
        charge=100*5 + 100*7 + 10*(u-200);
    }
    else{
        charge= 100*5 +100*7 +100*10 + 12*(u-300);
    }
    t_bill=charge+50;
    printf("Energy Charge = Rs %d\n",charge);
    printf("Total Bill = Rs %d",t_bill);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
