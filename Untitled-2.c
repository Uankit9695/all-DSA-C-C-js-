#include<stdio.h>
int main()
{
  int n ;
  printf("enter the size  of first arry");
  scanf("%d",&n);
  int arr1[n][n];
  for (int i = 0;i <n;i++)
  {
    for(int j = 0;j<n;j++)
    {
      printf("enter the eliment at (%d,%d) indax",i,j);
      scanf("%d",arr1[i][j]);
    }
  }
}