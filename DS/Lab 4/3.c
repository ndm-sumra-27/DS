#include <stdio.h>

void main()
{
    int arr[100], n, num, i, pos,j,temp;

    printf("Enter the size of array: ");
    scanf("%d", &n);

    printf("Enter  elements :\n");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Enter the number to insert: ");
    scanf("%d", &num);

    for(pos = 0; pos < n; pos++)
    {
        if(arr[pos] > num)
        {
            break;
        }
    }

    for(i = n - 1; i >= pos; i--)
    {
        arr[i + 1] = arr[i];
    }

    arr[pos] = num;
    n++;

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

    printf("Array after insertion:\n");
    for(i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

}