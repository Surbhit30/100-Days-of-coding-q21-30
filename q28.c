//Write a program to print the product of even numbers from 1 to n.
#include<stdio.h>
int main()
{
    printf("Enter the value of n ");
    int n,p=1;
    scanf("%d",&n);
    for(int x=1;x<=n;x++)
    if(x%2==0)
    p*=x;
    printf("%d ",p);
    return 0;
}