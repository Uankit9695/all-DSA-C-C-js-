#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node* next;

};
void linklisttraversal(struct node *ptr)
{
    while(ptr!=NULL)
    {
        printf("element: %d\n",ptr->data);
        ptr=ptr->next;

    }
}
//insert at first
struct node* inserAtFirst(struct node *head, int data)
{
    struct node *ptr=(struct node*)malloc(sizeof(struct node));
    ptr->data=data;
    ptr->next=head;
   
    return ptr;
}
//insert between
struct node* inserbetwen(struct node *head, int data , int index){
    struct node *ptr=(struct node*)malloc(sizeof(struct node));
    struct node *p=head;
    int i=0;
    while(i!=index-1)
    {
        p=p->next;
        i++;
    }
    ptr->data=data;
    ptr->next=p->next;
    p->next=ptr;
    return head;
}
//inset at end
struct node* inserAtend(struct node *head , int data){
    struct node *ptr=(struct node*)malloc(sizeof(struct node));
    ptr->data=data;
    struct node* p=head;
    while(p->next!=NULL)
    {
        p=p->next;
    } 
    p->next=ptr;
    ptr->next=NULL;
    return head;
}
//insert after
struct node* inserafter(struct node *head ,struct node *prinode, int data){
    struct node *ptr=(struct node*)malloc(sizeof(struct node));
    ptr->data=data;
    
    ptr->next=prinode->next;
    prinode->next=ptr;
    return head;
}
int main()
{
    struct node *head;
    struct node *second;
    struct node *thaird;
    struct node *fourth;

    // allocation of memeory in the linked list in heep.
    head=(struct node*)malloc(sizeof(struct node));
    second=(struct node*)malloc(sizeof(struct node));
    thaird=(struct node*)malloc(sizeof(struct node));
    fourth=(struct node*)malloc(sizeof(struct node));
    
    // link first and second.
    head->data=8;
    head->next=second;
    
    // link second and third
    second->data=12;
    second->next=thaird;

    // link third and forth
    thaird->data=20;
    thaird->next=fourth;

    // therminate the list at the node.
    fourth->data=24;
    fourth->next=NULL;

    linklisttraversal(head);
    head=inserAtFirst(head,4);
    //head=inserbetwen(head,15,2);
    //head=inserAtend(head,28);
    //head=inserafter(head,second,99);
    linklisttraversal(head);
    return 0;

}