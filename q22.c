//Write a program to find profit or loss percentage given cost price and selling price.
#include<stdio.h>
int main()
{
    int cp,sp;
    int pt;
    printf("Enter the cost and selling price ");
    scanf("%d%d",&cp,&sp);
    if(cp==sp)
    printf("No Profit No Loss");
    else if(sp>cp)
    {
        int p=sp-cp;
        pt=p/(float)cp*100;
        printf("Profit %d percent",pt);
    }
    else
    {
        int l=cp-sp;
        pt=l/(float)cp*100;
        printf("Loss %d percent",pt);
    }
    return 0;
}