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

    int large = arr[0];
    int small = arr[0];

    for(i=0;i<n;i++){
        if(large > arr[i]){
            large = i;
        }
        else if (small < arr[i])
        {
            small = i;
        }
    }

    printf("Large Number Position is = %d\n",large);
    printf("Small Number Position is = %d",small);
}
