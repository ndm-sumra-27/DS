#include<stdio.h>
#include<stdlib.h>

struct Node
{
    int info;
    struct Node *link;
};

int main()
{
    struct Node *newnode;

    newnode = (struct Node *)malloc(sizeof(struct Node));

    printf("Enter number: ");
    scanf("%d", &newnode->info);

    newnode->link = NULL;

    printf("%d ->\n", newnode->info);

    return 0;
}