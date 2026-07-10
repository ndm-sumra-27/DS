#include<stdio.h>
void main()
{
    int a,b,i,j;

    printf("Enter the starting number:");
    scanf("%d",&a);

    printf("Enter the ending point:");
    scanf("%d",&b);

    for( i=a;i<=b;i++)
    {
       int  count=0;
        for(j=1;j<=i;j++){
            if(i%j==0){
                count++;
            }
        }
        if(count==2){
            printf("%d ",i);
        }
        
    }

}