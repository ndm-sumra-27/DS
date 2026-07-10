#include<stdio.h>
void main()
{
    int n,i,j;

    printf("Enter size of array:");
    scanf("%d",&n);


    int arr[n];
    int *ptr = arr;

    printf("Enter Array Elements\n");
    for(i=0;i<n;i++)
    {
        scanf("%d",ptr+i);
    }

    int temp=0;
    int *temp_ptr = &temp;

    for(i=0;i<n-1;i++)
    {
        for ( j = 0; j< n-i-1; j++)
        {
            if(*(arr+j) > *(arr+j+1))
            {
                    *temp_ptr = *(arr+j) ;
                    *(arr+j) = *(arr+j+1);
                    *(arr+j+1) = *temp_ptr;
            }
        }
        
    }

    printf("Sorted Array is\n");
    for(i=0;i<n;i++)
    {
        printf("%d ",*(ptr+i));
    }

}