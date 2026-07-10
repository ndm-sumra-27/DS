#include<stdio.h>
void main()
{
    int a,b,c;

    printf("Enter a First number:");
    scanf("%d",&a);
    printf("Enter a Second number:");
    scanf("%d",&b);
    printf("Enter a third number:");
    scanf("%d",&c);

    if(a>c){
        if(a>b){
            printf("A is largest");
        }
        else{
            printf("b is largest");
        }
    }
    else{
        if(a>c){
            printf("A is largest");
        }
        else{
            printf("C is largest");
        }
    }
}