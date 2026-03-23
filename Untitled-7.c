#include<stdio.h>
int main()
{
    int n,i,arr[100];
    printf("enter the number of elements:");
    scanf("%d",&n);
    for(int i=0;i<n;i++)
    {
        printf("enter the number=%d",i+1);
        scanf("%d",&arr[i]);

    }
    for(i=1;i<n;i++);
    {
        if(arr[0]<arr[i])
        {
            arr[0]=arr[i];
        }
         printf("largest number=%d",arr[0]);
    }
     
     //printf("largest number=%d",arr[0]);
    return 0;
}