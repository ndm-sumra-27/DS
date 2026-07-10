#include<stdio.h>
void main()
{
    int num;
    printf("Enter number:");
    scanf("%d",&num);
    int count=0;

    for(int i=1;i<=num;i++)
    {
        if(num%i==0){
            count++;
        }
        else{
            continue;
        }
    }

    if(count==2){
        printf("Number is Prime.");
    }
    else{
        printf("Number is not prime.");
    }
}