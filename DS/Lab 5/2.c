#include<stdio.h>
void main()
{
    int a[3][2];
    int b[2][3];
    int mul[3][3];
    int i,j,k;

    printf("Enter first 2D Array element :");
    for(i=0;i<3;i++)
    {
        for(j=0;j<2;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }

    
    printf("Enter first 2D Array element :");
    for(i=0;i<2;i++)
    {
        for(j=0;j<3;j++)
        {
            scanf("%d",&b[i][j]);
        }
    }

     for(i = 0; i < 3; i++)
    {
        for(j = 0; j < 3; j++)
        {
            mul[i][j] = 0;

            for(k = 0; k < 2; k++)
            {
                mul[i][j] += a[i][k] * b[k][j];
            }
        }
    }

    printf("Resultant matrix (3x3):\n");
    for(i = 0; i < 3; i++)
    {
        for(j = 0; j < 3; j++)
        {
            printf("%d ", mul[i][j]);
        }
        printf("\n");
    }

}