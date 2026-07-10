#include<stdio.h>
void main()
{
    int n,i;

    printf("Enter size of array:");
    scanf("%d",&n);


    int arr[n];
    int *ptr = arr;

    printf("Enter Array Elements\n");
    for(i=0;i<n;i++)
    {
        scanf("%d",ptr+i);
    }

    for(i=0;i<n;i++)
    {
        printf("%d",*(ptr+i));
    }
}