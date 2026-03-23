/*Given q circular sorted integer array ,search an element in it. Assume there are no duplictes
in the array and the roation is in anti-clockwise direction 
given input-[9,10,2,5,6,8]  target 5*/
#include<iostream>
using namespace std;
int search(int arr[],int low, int high,int key){
    while(low<=high){
        int mid=low+(high-low);

        if(arr[mid]==key)
        {
            return mid;
        }
        if(arr[mid]==arr[low]&&arr[mid]==arr[high]){
            ++low;
            --high;
            continue;
        }
        if(arr[low]<=arr[mid]){
            if(key>=arr[low]&&key<arr[mid])
            high=mid-1;
            else
            low=mid+1;
        }
        else{
            if(key<arr[high]&&key>arr[mid])
            low=mid+1;
            else
            high=mid-1;
        }
    }
    return -1;
}
int main()
{
    int arr[]={9,10,2,5,6,8};
    int n=sizeof(arr)/sizeof(arr[0]);
    
    int key=5;
    cout<<"the index of element  "<<key<<" is="<<search(arr,0,n-1,key)<<endl;
    return 0;
}