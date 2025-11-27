//Write a program to calculate the factorial of a number.
#include<stdio.h>
int main()
{
    int n,f=1;
    printf("Enter the number ");
    scanf("%d",&n);
    if(n<0)
    printf("Factorial of the number is not defined");
    else
    {
        for(int x=n;x>1;x--)
        f*=x;
        printf("%d",f);
    }
    return 0;
}