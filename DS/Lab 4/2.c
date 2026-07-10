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

    int pos=0;

    printf("Enter the Position :");
    scanf("%d",&pos);

    for(i=pos;i<n;i++){
       arr[i]=arr[i+1];
    }
    n--;

    for(i=0;i<n;i++){
        printf("%d\n",arr[i]);
    }
}