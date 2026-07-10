#include<stdio.h>
void main()
{
    int sec;

    printf("Enter your Total second:");
    scanf("%d",&sec);

    int hours = sec/3600;
    int mins = (sec%3600)/60;
    int seconds = sec%60;

    printf("Time is %d:%d:%d",hours,mins,seconds);
}