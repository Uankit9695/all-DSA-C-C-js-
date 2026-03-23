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
        printf("emement: %d\n",ptr->data);
        ptr=ptr->next;
    }
}
// deleting the element first.
struct node* deleteFirst(struct node *head)
{
    struct node *ptr=head;
    head=head->next;
    free(ptr);
    return head;
}
// deleteing the element form the given index.
struct node *deleteindex(struct node *head, int index)
{
    struct node *p=head;
    struct node *q=head->next;
    for (int i = 0; i <index-1; i++)
    {
        p=p->next;
        q=q->next;
    }
    p->next=q->next;
    free(q);
    return head;
    
}
// deletion ar last node.
struct node *deleteatlast(struct node *head)
{
    struct node* p=head;
    struct node* q=head->next;

    while(q->next!=NULL)
    {
        p=p->next;
        q=q->next;
    }
    p->next=NULL;
    free(q);
    return head;
}
// delition at value.
struct node *deletatvalue(struct node* head, int value)
{
    struct node* p=head;
    struct node* q=head->next;

    while(q->data!=value&&q->next!=NULL)
    {
        p=p->next;
        q=q->next;
    }
    if(q->data==value)
    {
        p->next=q->next;
        free(q);

    }
    return head;
}
int main()
{
    struct node *head;
    struct node *second;
    struct node *third;
    struct node *fourth;


    head=(struct node*)malloc(sizeof(struct node));
    second=(struct node*)malloc(sizeof(struct node));
    third=(struct node*)malloc(sizeof(struct node));
    fourth=(struct node*)malloc(sizeof(struct node));

    head->data=8;
    head->next=second;

    second->data=12;
    second->next=third;

    third->data=14;
    third->next=fourth;

    fourth->data=16;
    fourth->next=NULL;
    
    printf("before deletion of firstnode\n");
    linklisttraversal(head);
    
    //deletion of the first.
    head=deleteFirst(head);
    printf("after deletion of firstnode\n");
    linklisttraversal(head);
    
    //deletion of the node form given index.
    // head=deleteindex(head,2);
    // printf("after deletion of firstnode\n");
    // linklisttraversal(head);

    // deletion at the last element;
    // head=deleteatlast(head);
    // printf("after deletion of firstnode\n");
    // linklisttraversal(head);
    
    // head=deletatvalue(head,14);
    // printf("after deletion of firstnode\n");
    // linklisttraversal(head);


}