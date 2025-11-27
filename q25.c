//Write a program to implement a basic calculator using switch-case for +, -, *, /, %.
#include<stdio.h>
int main()
{
    printf("Enter the values with sign ");
    int a,b;
    char c;
    scanf("%d%d %c",&a,&b,&c);
    switch(c)
    {
        case '+':printf("%d",a+b);
        break;
        case '-':printf("%d",a-b);
        break;
        case '*':printf("%d",a*b);
        break;
        case '/':printf("%d",a/b);
        break;
        case '%':printf("%d",a%b);
        break;
        default:printf("Wrong Sign");
    }
    return 0;
}