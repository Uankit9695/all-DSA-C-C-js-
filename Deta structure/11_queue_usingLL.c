#include<stdio.h>
#include<stdlib.h>

struct node *f=NULL;
struct node *r=NULL;
struct node{
    int data;
    struct node *next;

};

void linkedlisttrevsal(struct node *ptr){
    while(ptr!=NULL){
        printf("element :%d\n",ptr->data);
        ptr=ptr->next;
    }
}
void enqueue( int val){
    struct node *n=(struct node*)malloc(sizeof(struct node));
    if(n==NULL)
    {
        printf("this queue id full");
    }
    else{
        n->data=val;
        n->next=NULL;
        if(f==NULL){
            f=r=n;
        }
        else{
            r->next=n;
            r=n;
        }

    }
}
int dequeue()
{
    int val=-1;
    struct node *ptr=f;
    if(f==NULL)
    {
        printf("this empty\n");
    }
    else{
        f=f->next;
        val=ptr->data;
        free(ptr);
    }
    return val;


}
int main()
{
    
    linkedlisttrevsal(f);
    printf("dequeue element %d\n",dequeue());
    enqueue(3);
    enqueue(4);
    enqueue(6);
    printf("dequeue element %d\n",dequeue());
    printf("dequeue element %d\n",dequeue());
    linkedlisttrevsal(f);

}