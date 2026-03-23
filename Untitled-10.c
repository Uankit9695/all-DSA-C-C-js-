#include<stdio.h>
int main()
{
    int a[12],n,i,j,temp,min;
    printf("enter the number n:");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        printf("enter the element=\n");
        scanf("%d",&a[i]);
        min=1;
        for(j=i+1;j<n;j++)
        {
            if (a[min]>a[j])
            {
                min=j;
            }
            
            {
                temp=a[i];
                a[i]=a[min];
                a[min]=temp;

            }
        }printf("the shortest ascending order number:");
    for(i=0;i<n;i++)
    {
        printf("%d",a[i]);

    }//printf("the shortest ascending order number:");
    //for(i=0;i<n;i++)
    
        //printf("%d",a[i]);
    
    return 0;
}