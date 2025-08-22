#include <stdio.h>

int main() {
  int n;
  printf("enter the number of array -");
  scanf("%d",&n);
  int arr[n];
  for(int i=0;i<n;i++){
      printf("enter the elements of array - ");
      scanf("%d",&arr[i]);
  }
   for(int i=0;i<n;i++){
      printf(" | %d |  ",arr[i]);
  }
  for(int i=0;i<n-1;i++){
      int m=i;
      for(int j=i+1;j<n;j++){
          if(arr[j]<arr[m])
          m = j;
          {
              int t;
              t=arr[i];
              arr[i]=arr[m];
              arr[m]=t;
          }
      }
  }
  printf("\n sorted array = \n");
  for(int i=0;i<n;i++){
      printf("| %d |",arr[i]);

  }
    return 0;
}