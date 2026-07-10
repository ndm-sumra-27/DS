#include<stdio.h>
void main()
{
    int n1,n2,i,j;
    int arr3[1000], arr2[1000],arr1[1000];

    printf("Enter the number for size of first array:");
    scanf("%d",&n1);

     
   

    printf("Enter array elements for first array:");
    for(i=0;i<n1;i++){
        scanf("%d ",&arr1[i]);
    }

    printf("Enter the number for size of second array:");
    scanf("%d",&n2);
     
   

    
    printf("Enter array elements for second array:");
    for(i=0;i<n2;i++){
        scanf("%d ",&arr2[i]);
    }

    

    for(i=0;i<n1;i++)
    {
        arr3[i] = arr1[i]; 
    }

    for(j=0;j<n2;j++)
    {
        arr3[n1+j] = arr2[j];
    }

    printf("Merged Array is:\n");
    for(i=0;i<n1+n2;i++)
    {
        printf("%d ",arr3[i]);
    }
}