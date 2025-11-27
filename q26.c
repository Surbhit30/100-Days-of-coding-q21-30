//Write a program to print numbers from 1 to n.
#include<stdio.h>
int main()
{
    printf("Enter the value of n ");
    int n;
    scanf("%d",&n);
    for(int x=1;x<=n;x++)
    printf("%d ",x);
    return 0;
}