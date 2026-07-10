#include<stdio.h>
void main()
{
    int n,i,m;
    float avg,sum=0;

    printf("Enter the number for size of array:");
    scanf("%d",&n);

    int arr[n];

    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }

    printf("Enter a number to check Average:");
    scanf("%d",&m);

    for(i=0;i<m;i++){
        sum = sum+arr[i];
    }

    avg=sum/m;

    printf("Sum is=%f",sum);
    printf("Average  is=%f",avg);
}