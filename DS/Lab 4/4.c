#include <stdio.h>

void main()
{
    int arr[100], n, num, i, pos = -1,j,temp;

    printf("Enter the size of array: ");
    scanf("%d", &n);

    printf("Enter elements :\n");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Enter the number to delete: ");
    scanf("%d", &num);

    for(i = 0; i < n; i++)
    {
        if(arr[i] == num)
        {
            pos = i;
            break;
        }
    }

    if(pos == -1)
    {
        printf("Number not found.");
    }
    else
    {
        for(i = pos; i < n - 1; i++)
        {
            arr[i] = arr[i + 1];
        }

        n--;

        for(i=0;i<n-1;i++)
        {
            for(j=0;j<n-i-1;j++)
            {
                if(arr[j]>arr[j+1])
                {
                    temp=arr[j];
                    arr[j]=arr[j+1];
                    arr[j+1]=temp;
                }
            }
        }

        printf("Array after deletion:\n");
        for(i = 0; i < n; i++)
        {
            printf("%d ", arr[i]);
        }
    }

    
}