#include<stdio.h>
void main()
{
    int n,i;

    printf("Enter the number for size of array:");
    scanf("%d",&n);

    int arr[n];

    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }

    printf("Array Elements Are:");
    for(i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
}
