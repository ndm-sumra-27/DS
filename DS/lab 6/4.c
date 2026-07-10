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

    int large = arr[0];
    int *large_ptr = &large;

    for(i=0;i<n;i++)
    {
        if(*(arr+i) > *(large_ptr))
        {
            *(large_ptr) = *(arr+i);  
        }
    }

    printf("Largest Element = %d" , *(large_ptr));


}