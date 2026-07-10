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

    int val=0,pos=0;

    printf("Enter the new value:");
    scanf("%d",&val);

    printf("Enter the Position to insert new value:");
    scanf("%d",&pos);

    for(i=n-1;i>=pos-1;i--){
        arr[i+1] = arr[i];
       arr[pos-1]  = val;
    }
    n++;
    

    for(i=0;i<n;i++){
        printf("%d ", arr[i]);
    }
    
}