#include<stdio.h>
#include<stdlib.h>
struct queue{
    int size;
    int f;
    int r;
    int *arr;
};
int isempty(struct queue *q)
{
    if(q->f==q->r)
    {
        return 1;
    }
    else {
        return 0;
    }
}
int isfull(struct queue *q)
{
    if(q->r==q->size-1)
    {
        return 1;
    }
    else {
        return 0;
    }
}
void enqueue( struct queue *q , int val){
    if(isfull(q)){
        printf("this queueis full");
    }
    else{
        q->r++;
        q->arr[q->r]=val;
    }
}
int dequeue(struct queue *q){
    int a=-1;
    if(isempty(q)){
        printf("this queue is underflow:");
    }
    else{
        q->f++;
        a=q->arr[q->f];
        
    }
    return a;
}
int main()
{
    struct queue q;
    q.size=5;
    q.r=q.f=-1;
    q.arr=(int*)malloc(q.size*sizeof(int));

    

    //enserting element in the queue;

    enqueue(&q,12);
    enqueue(&q,15);
    enqueue(&q,17); 
    enqueue(&q,25);
    enqueue(&q,27); 

    printf("Dequeue element %d\n",dequeue(&q));
    printf("Dequeue element %d\n",dequeue(&q));
    printf("Dequeue element %d\n",dequeue(&q));

    if(isempty(&q))
    {
        printf("queue id an empty");
    }
    if(isfull(&q))
    {
        printf("queue is an full");
    }


}