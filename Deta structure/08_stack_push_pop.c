#include<stdio.h>
#include<stdlib.h>

struct stack{
    int size;
    int top;
    int * arr;
};
int isemplty(struct stack *ptr)
{
    if(ptr->top==-1)
    {
       
        return 1;

    }
    else{
        
        return 0;
    }
}
int isfull(struct stack *ptr)
{
    if(ptr->top==ptr->size-1)
    {
        
        return 1;
    }
    else
    {
        
        return 0;
    }
}
void push(struct stack *ptr , int val){
    if(isfull(ptr))
    {
        printf("the stack is overflow the number %d can not be push ",val);
    }
    else{
        ptr->top++;
        ptr->arr[ptr->top]=val;

    }
}
int pop(struct stack* ptr )
{
    if(isemplty(ptr))
    {
        printf("the stack is empty \n");
        return -1;
    }
    else{
        int temp = ptr->arr[ptr->top];
        ptr->top--;
        return temp;
    }

}
int peek(struct stack *ptr , int i)
{
    int arrind=ptr->top-i+1;
    if(arrind<0)
    {
        printf("not valid");
        return-1;
    }
    else{
        return ptr->arr[arrind];
    }
}
int main()
{
    struct stack *sp= (struct stack*)malloc(sizeof(struct stack)); 
    sp->size=10;
    sp->top=-1;
    sp->arr=(int*)malloc(sp->size*sizeof(int));
    printf("stack has been created sucsses full\n");

    printf("before pussing , full: %d\n",isfull(sp));
    printf("before pushing , emplty: %d\n", isemplty(sp));
    push(sp,10);
    push(sp,20);
    push(sp,30);
    push(sp,40);
    push(sp,50);
    push(sp,60);
    push(sp,70);
    push(sp,80);
    printf("after pussing , full: %d\n",isfull(sp));
    printf("after pushing , emplty: %d\n", isemplty(sp));
    printf("\n");
    printf("pop %d from the stcak\n",pop(sp));
    printf("pop %d from the stcak\n",pop(sp));
    printf("pop %d from the stcak\n",pop(sp));
    printf("pop %d from the stcak\n",pop(sp));
    printf("pop %d from the stcak\n",pop(sp));
    printf("pop %d from the stcak\n",pop(sp));
   // printf("pop %d from the stcak\n",pop(sp));
    //printf("pop %d from the stcak\n",pop(sp));
    

    //peek()
    for(int j=1;j<=sp->top+1;j++)
    {
        printf("the value at postion %d ins %d \n",j,peek(sp,j));
    }



    
}