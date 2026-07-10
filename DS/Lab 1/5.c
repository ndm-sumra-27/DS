#include<stdio.h>
void main()
{
    int year;

    printf("Enter your Year:");
    scanf("%d",&year);

    if(((year%4==0) && (year%100!=0)) || (year%400==0)){
        printf("Year is LeapYear");
    }
    else{
        printf("Year is not LeapYear");
    }
}