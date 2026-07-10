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

void copyList() 
{
    struct node *temp = first;

    while(temp != NULL)
    {
    struct node *newnode = (struct node *)malloc(sizeof(struct node));

    newnode->info = temp->info;
    newnode->link = NULL;


    temp = temp->link;
    }
}

void display()
{
    struct node *save=first;
    
    printf("Original List:\n");
    while(save != NULL)
    {
        printf("%d->",save->info);
        save = save->link;
    }
    
}

void display2() 
{
    printf("\n");
    struct node *temp=first;
    printf("Copied List:\n");
    while(temp != NULL)
    {
        printf("%d->",temp->info);
        temp = temp->link;
    }
}

void main()
{
    inserAtLast(5);
    inserAtLast(15);
    inserAtLast(25);

    copyList();
    display();
    display2();
}
