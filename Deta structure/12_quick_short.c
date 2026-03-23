#include <stdio.h>

void printarr(int *a, int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("%d\t", a[i]);
    }
    printf("\n");
}
int partion(int a[], int low, int high)
{
    int piovt = a[low];
    int i = low + 1;
    int j = high;
    do
    {
        while (a[i] <= piovt)
        {
            i++;
        }
        while (a[j] > piovt)
        {
            j--;
        }

        if (i < j)
        {
            int temp = a[i];
            a[i] = a[j];
            a[j] = temp;
        }
    } while (i < j);

    int temp=a[low];
    a[low]=a[j];
    a[j]=temp;
    return j;
}
void quickshort(int a[], int low, int high)
{
    int partitaionindex; // index of piovot after partion.
    if (low < high)
    {
        partitaionindex = partion(a, low, high);
        printarr(a,7);
        quickshort(a, low, partitaionindex - 1);  // sort left subarray.
        quickshort(a, partitaionindex + 1, high); // short right subarray.
    }
}

int main()
{
    int a[] = {8,6,5,4,1,2,3};
    int n = 7;
    printarr(a, n);
    quickshort(a,0,n-1);
    printarr(a,n);
    return 0;
}