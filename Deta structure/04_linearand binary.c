#include<stdio.h>
int linearsearch(int arr[],int size, int element){
    for(int i=0;i<size;i++)
    {
        if(arr[i]==element)
    {
        return 1;

    }

    }
    return -1;
}
int binarysarch(int arr[], int size,int elment)
{
    int low, mid , high;
    low=0;
    high=size-1;
    while(low<=high)
    {
        mid=(low+high)/2;
        if(arr[mid]==elment)
        {
            return mid;
        }
        if(arr[mid]<elment){
            low=mid+1;
        }
        else{
            high=mid-1;
        }

    }
    return -1;
    
    
}
int main()
{
    //unshorted arry for lieanear sarch.
    // int arr[]={1,2,98,4,47,6,7,8,9,45,15,36,78};
    // int size=sizeof(arr)/sizeof(int);

    //shored arry for binary sarch
    int arr[]={1,2,3,4,5,6,7,8,9};
    int size=sizeof(arr)/sizeof(int);
    int element=4;
    int serachindex=binarysarch(arr,size,element);
    printf("the element %d foud at index %d \n",element,serachindex);
    return 0;

}