#include<stdio.h>
#include<stdlib.h>

struct node 
{
    int info;
    struct node *link;
};

struct node *first = NULL;

void insertAtFirst(int x)
{
    struct node *newnode;

    newnode = (struct node *)malloc(sizeof(struct node));

    newnode->info=x;
    newnode->link=first;

    first = newnode;
}

void inserAtLast(int num)
{
    struct node *newnode = (struct node *)malloc(sizeof(struct node));

    newnode->info=num;
    newnode->link=NULL;

    if(first == NULL)
    {
        first=newnode;
    }
    else
    {
        struct node *save = first;
        while(save->link != NULL)
        {
            save = save->link;
        }
        save->link = newnode;
    }
}

void deleteAtFirst(int num1)
{
    if(first == NULL)
    {
        printf("List in UnderFlow.\n");
        return;
    }

    struct node *save = first;

    if(save->info != num1)
    {
        printf("Node not Found\n");
        return;
    }


    if(save->info == num1)
    {
        first = first->link;
    }

    free(save);
}

void deleteAtLast()
{
    if(first == NULL)
    {
        printf("List Underflow.\n");
        return;
    }

    if(first->link == NULL)
    {
        free(first);
        first = NULL;
        return;
    }

    struct node *save = first;
    struct node *pred = NULL;

    while(save->link != NULL)
    {
        pred = save;
        save = save->link;
    }

    pred->link = NULL;
    free(save);
}


void display()
{
    struct node *save=first;
    while(save != NULL)
    {
        printf("%d->",save->info);
        save = save->link;
    }
}

void main()
{
    
    deleteAtFirst(5);
    deleteAtLast(20);

    display();
}
