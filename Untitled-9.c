#include<stdio.h>
int main()
{
    int marks[6] ,n;
    //printf("enter the limit n");
    //scanf("%d",&n);
    for(int i=0;i<n;i++)
    {
        printf("enter the marks of the studenrs:%d=",i+1);
        scanf("%d",&marks[i]);
    }
    for(int i=0;i<n;i++)
    {
        printf("marks of the students%d is:%d\n",i+1,marks[i]);
    }
    return 0;
}