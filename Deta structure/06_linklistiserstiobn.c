#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node* next;
};
void linklisttraverasl(struct node *ptr)
{
    while(ptr!=NULL)
    {
        printf("element :",ptr->data);
        ptr=ptr->next;

    }
};

int main()
{
    struct node *head;
    struct node *second;
    struct node *thaird;
    struct node *fourth;

    head=(struct node*)malloc(sizeof(struct node));
    second=(struct node*)malloc(sizeof(struct node));
    thaird=(struct node*)malloc(sizeof(struct node));
    fourth=(struct node*)malloc(sizeof(struct node));

    head->data=8;
    head->next=second;

    second->data=16;
    second->next=thaird;

    thaird->data=24;
    thaird->next=fourth;

    fourth->data=32;
    fourth->next=NULL;
}