#include<stdio.h>
void main()
{
    int base,pow,sum=1;

    printf("Enter the base number:");
    scanf("%d",&base);

    printf("Enter the Power number:");
    scanf("%d",&pow);

    for(int i=1;i<=pow;i++)
    {
        sum = sum * base;
    }

    printf("Power is=%d",sum);
}