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
      for(int j=0;j<n-1-i;j++){
          if(arr[j]>arr[j+1]){
              int t;
              t=arr[j];
              arr[j]=arr[j+1];
              arr[j+1]=t;
          }
      }
  }
  printf("\n sorted array = \n");
  for(int i=0;i<n;i++){
      printf("| %d |",arr[i]);

  }
    return 0;
}