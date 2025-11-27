//Write a program to print the sum of the first n odd numbers.
#include<stdio.h>
int main()
{
    printf("Enter the value of n ");
    int n,sum=0;
    scanf("%d",&n);
    for(int x=1,y=1;x<=n;x++,y+=2)
        sum+=y;
    printf("%d ",sum);
    return 0;
}