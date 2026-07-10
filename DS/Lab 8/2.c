#include<stdio.h>
#include<stdlib.h>

struct node 
{
    int info;
    struct node *link;
};

struct node *first = NULL;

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

void checkDuplicate() 
{
    struct node *save=first;

    while(save->link != NULL) {
        if(save->info == save->link->info) {

            struct  node *temp=save->link;
            save->link = temp->link;
            free(temp);
        }
        else {
            save = save->link;
        }
    }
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
    inserAtLast(5);
    inserAtLast(5);
    inserAtLast(15);
    inserAtLast(15);
    inserAtLast(20);
    inserAtLast(20);
    inserAtLast(25);

    checkDuplicate();

    display();
}

