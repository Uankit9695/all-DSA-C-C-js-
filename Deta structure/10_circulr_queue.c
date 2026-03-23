#include<stdio.h>
#include<stdlib.h>

struct circularqueue{
    int size;
    int f;
    int r;
    int *arr;
};
int isempty(struct circularqueue *q)
{
    if(q->r==q->f){
        return 1;
    }
    else{
        return 0;
    }
}
int isfull(struct circularqueue *q)
{
    if((q->r+1)%q->size==q->f){
        return 1;
    }
    else{
        return 0;
    }
}
void enqueue(struct circularqueue *q , int val){
    if(isfull(q)){
        printf("this is full:");
    }
    else{
        q->r=(q->r+1)%q->size;
        q->arr[q->r]=val;
        printf("Ennque element : %d \n",val);
    }
}
int dequeue(struct circularqueue *q){
    int a=-1;
    if(isempty(q)){
        printf("this is empty");
    }
    else{
        q->f=(q->f+1)%q->size;
        a=q->arr[q->f];
    }
    return a;

}
int main()
{
    struct circularqueue q;
    q.size=8;
    q.f=q.r=0;
    q.arr=(int *)malloc(q.size*sizeof(int));

    enqueue(&q,5);
    enqueue(&q,8);
    enqueue(&q,10);
    printf("Dequeue enement: %d\n",dequeue(&q));
    printf("Dequeue enement: %d\n",dequeue(&q));
    printf("Dequeue enement: %d\n",dequeue(&q));

    enqueue(&q,11);
    enqueue(&q,12);
    printf("Dequeue enement: %d\n",dequeue(&q));
    printf("Dequeue enement: %d\n",dequeue(&q));

    if(isfull(&q)){
        printf("Queue is empty:\n");
    }
    if(isempty(&q)){
        printf("Queue is full");
    }
}