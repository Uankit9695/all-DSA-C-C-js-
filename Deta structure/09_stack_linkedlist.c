#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node* next;
};
struct node* top=NULL;
void linkledlisttrevsal(struct node *ptr)
{
    while(ptr!=NULL)
    {
        printf("element:%d\n",ptr->data);
        ptr=ptr->next;
    }
}
int isEmplty(struct node *top)
{
    if(top==NULL)
    {
        return 1;
    }
    else{
        return 0;
    }
}
int isFull(struct node *ptr)
{
    struct node *p=(struct node*)malloc(sizeof(struct node));
    if(p==NULL)
    {
        return 1;
    }
    else{
        return 0;
    }
}
struct node *push(struct node *top, int x)
{
    if(isFull(top)){
        printf("stack overflow");
    }
    else
    {
        struct node* n=(struct node*)malloc(sizeof(struct node));
        n->data=x;
        n->next=top;
        top=n;
        return top;
    }
}
int pop(struct node *tp){
    if(isEmplty(tp))
    {
        printf("stack is underflow");
    }
    else{
        struct node *n =tp;
        top=tp->next;
        int x=n->data;
        free(n);
        return x;


    }
}
int main()
{
    //struct node* top=NULL; //it decler in global .
    top=push(top,9);
    top=push(top,10);
    top=push(top,11);
    linkledlisttrevsal(top);
    int element=pop(top);
    int element2=pop(top);
    printf("popped element is %d\n",element);
    printf("popped element is %d\n",element2);
    linkledlisttrevsal(top);
    return 0;

}