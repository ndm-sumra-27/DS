#include<stdio.h>
void main()
{
    int n,i,num1,num2;

    printf("Enter the number for size of array:");
    scanf("%d",&n);

    int arr[n];

    printf("Enter array elements:\n");
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }

    printf("Enter Number To replaced With another number:");
    scanf("%d",&num1);

    printf("Enter number to add int array ehich is replaced by number 1:");
    scanf("%d",&num2);

    for(i=0;i<n-1;i++){
        if(arr[i]==num1)
        {
            arr[i]=num2;
            printf("Index is = %d\n", i);
        }
    }

    printf("Updated Array is:\n");
    for(i=0;i<n;i++){
        printf("%d ",arr[i]);
    }


}
