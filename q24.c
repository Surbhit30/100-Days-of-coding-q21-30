/*Write a program to calculate electricity bill based on units consumed with these rates: 
First 100 units at ₹5/unit 
Next 100 units at ₹7/unit 
Next 100 units at ₹10/unit 
Above at ₹12/unit*/
#include<stdio.h>
int main()
{
    printf("Enter the units consumed ");
    int unit,bill;
    scanf("%d",&unit);
    if(unit<=100)
    printf("Bill : %d",5*unit);
    else if(unit<=200)
    {
        bill=7*(unit-100)+5*100;
        printf("Bill : %d",bill);
    }
    else if(unit<=300)
    {
        bill=10*(unit-200)+5*100+7*100;
        printf("Bill : %d",bill);
    }
    else 
    {
        bill=12*(unit-300)+10*100+5*100+7*100;
        printf("Bill : %d",bill);
    }
    return 0;
}