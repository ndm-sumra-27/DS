#include<stdio.h>
#include<stdlib.h>

struct node {
    int info;
    struct node *link;
};


struct node *first = NULL;
struct node *first2 = NULL;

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

void inserAtLast2(int num)
{
    struct node *newnode = (struct node *)malloc(sizeof(struct node));

    newnode->info=num;
    newnode->link=NULL;

    if(first2 == NULL)
    {
        first2=newnode;
    }
    else
    {
        struct node *temp = first2;
        while(temp->link != NULL)
        {
            temp = temp->link;
        }
        temp->link = newnode;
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

void display_2()
{
    printf("\n");
    struct node *temp=first2;
    while(temp != NULL)
    {
        printf("%d->",temp->info);
        temp = temp->link;
    }
    printf("\n");
}

void check()
{
    struct node *save=first;
    struct node *temp=first2;
    int count = 0;

    while(save != NULL && temp != NULL ) {
        if(save->info == temp->info) {
            count = 1;
        }
        else {
            count =0;
            break;
        }
        save = save->link;
        temp = temp->link;
    }

    if(count == 0) {
        printf("Both List Are Not Same.");
    }
    else {
        printf("Both List Are Same.");
    }

    
}

void main()
{
    inserAtLast(5);
    inserAtLast(10);
    inserAtLast(15);
    inserAtLast2(5);
    inserAtLast2(10);
    inserAtLast2(12);

    display();
    display_2();

    check();
}




