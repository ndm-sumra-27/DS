#include<stdio.h>
void main()
{
    int n,i;

    printf("Enter number:");
    scanf("%d",&n);

    int sum=0;
    int *ptr = &sum;
    int num;
    int *num_ptr = &num;

    for(i=0;i<n;i++)
    {
        printf("Enter number to perform sum:");
        scanf("%d",num_ptr);
        *(ptr) = *(ptr) + *(num_ptr);
    }

    printf("Sum is = %d" ,*ptr);
}