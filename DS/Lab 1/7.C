#include<stdio.h>
int main()
{
    int Total_days;

    printf("Enter Total Days:");
    scanf("%d",&Total_days);

    int year = Total_days/365;
    int week = (Total_days%365)/7;
    int day = (Total_days%365)%7;

    printf("%d Year , %d Week , %d Days",year,week,day);
}