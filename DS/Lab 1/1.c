#include<stdio.h>
void main()
{
    int r;
    float a, pi=3.14;


    printf("Enter the value of radius:");
    scanf("%d",&r);

    a = pi *r*r;
    
    printf("Area = %f",a);
}