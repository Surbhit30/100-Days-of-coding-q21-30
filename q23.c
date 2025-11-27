/*Write a program to calculate library fine based on late days as follows: 
First 5 days late: ₹2/day 
Next 5 days late: ₹4/day 
Next 20 days days late: ₹6/day 
More than 30 days: Membership Cancelled.*/
#include<stdio.h>
int main()
{
    printf("Enter the number of days late ");
    int d,f;
    scanf("%d",&d);
    if(d<=5)
    {
        f=2*d;
        printf("Fine %d",f);
    }
    else if(d<=10)
    {
        f=2*5+(d-5)*4;
        printf("Fine %d",f);
    }
    else if(d<=30)
    {
        f=2*5+5*4+(d-10)*6;
        printf("Fine %d",f);
    }
    else
    {
        printf("Membership Cancelled");
    }
    return 0;
}