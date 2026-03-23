#include<stdio.h>
int main()
{
    int i ,j ,a[15],n,temp;
    printf("enter number of elements:");
    scanf("%d",&n);
    printf("enter  element :\n");
    for(i=0;i<n;i++)
    scanf("%d",&a[i]);
    for(i=0;i<n-1;i++)
    {
        for(j=0;j<n-1;j++)
        {
            if(a[j]>a[j+1])
            {
                temp=a[j];
                a[j]=a[j+1];
                a[j+1]=temp;
            }
        }
        
        
    }
    printf("sortednumber is\n");
    for(i=0;i<n;i++)
    {
        printf("%d\n",a[i]);
    }
    
    return 0;
}