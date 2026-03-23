#include<stdio.h>
#include<malloc.h>
struct node{
    int data;
    struct node* left;
    struct node* right;
};
struct node* createnode(int data){
    struct node* n;
    n=(struct node*)malloc(sizeof(struct node));
    n->data=data;
    n->left=NULL;
    n->right;
    return n;
}


int main(){
   /*  // creating the root node
    struct node *p;
    p=(struct node*)malloc(sizeof(struct node));
    p->data=2;
    p->left=NULL;
    p->right=NULL;
    
    // createing the 1- children node
    struct node *p1;
    p1=(struct node*)malloc(sizeof(struct node));
    p1->data=3;
    p1->left=NULL;
    p1->right=NULL;
    
    // creating thr 2-chinldren node
    struct node *p2;
    p2=(struct node*)malloc(sizeof(struct node));
    p2->data=4;
    p2->left=NULL;
    p2->right=NULL;

    // linked to children node to root node
    p->left=p1;
    p->right=p2;
    */
    //constructing the root node using function
    struct node *p = createnode(2);
    struct node *p1 = createnode(1);
    struct node *p2 = createnode(4);

    // linked to children node to root node
    p->left=p1;
    p->right=p2;

    return 0;
}