#include<stdio.h>
void main()
{
    int n,i,sum=0,m,s;

    printf("Enter the number for size of array:");
    scanf("%d",&n);

    int arr[n];

    printf("Enter Your Elements:");
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }

    printf("Enter Your range:");
    scanf("%d",&m);
    printf("Enter Your last range:");
    scanf("%d",&s);



    for(i=m;i<=s;i++){
        sum = sum + arr[i];
    }

    printf("%d ",sum);

}