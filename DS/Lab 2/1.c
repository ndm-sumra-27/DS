#include <stdio.h>
void main()
{
    int n;
    printf("Enter The Number To Find Factorial Number:\n ");
    scanf("%d",&n);
    int Fact=1;
    for (int i = 1; i <=n; i++)
    {
        Fact = Fact*i;
    }
    printf("Factorial is : %d",Fact);
}