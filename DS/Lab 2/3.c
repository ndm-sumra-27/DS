#include<stdio.h>
void main()
{
    int n,temp=0;

    printf("Enter a number:");
    scanf("%d",&n);

    while(n!=0){
        int rem=n%10;
        temp=temp * 10 + rem;
        n=n/10;
    }

    printf("Reverse Number is=%d ",temp);
}