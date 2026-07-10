#include<stdio.h>
void main()
{
    int n,i,k,j,val;

    printf("Enter Number of Row:");
    scanf("%d",&n);

    for(i=0;i<n;i++){
        for(k=0;k<n-i-1;k++){
            printf(" ");
        }

        val=1;

        for(j=0;j<=i;j++){
            printf("%d ",val);
            val = val * (i-j) / (j+1);
        }
        printf("\n");

    }
}