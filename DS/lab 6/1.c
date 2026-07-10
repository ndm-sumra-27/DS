#include<stdio.h>
#include<stdlib.h>
void main()
{
    int *nptr = (int*) malloc (sizeof(int));
    float *fptr = (float*) malloc (sizeof(float));
    char *cptr = (char*) malloc (sizeof(char));

    *nptr = 10;
    *fptr=10.252;
    *cptr = 'a';

    printf("Integer = %d\n", *nptr);
    printf("Float = %.3f\n", *fptr);
    printf("Character = %c\n", *cptr);

    free(nptr);
    free(fptr);
    free(cptr);
}