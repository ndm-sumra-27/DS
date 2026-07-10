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

    
    for(i=0;i<n;i++){
        if(arr[i] == arr[i+1]){
            printf("Array Contains Duplicate Elements.");
        }
        else{
            printf("All Array Elements  Are Different.");
        }
    }
}