#include <stdio.h>
#include <stdlib.h>
  
int main() {

  int n;
  int *ptr;
  ptr = (int *)malloc(n * sizeof(int));
  printf("Enter the number of total elements - ");
  scanf("%d",&n);
  for (int i = 0; i < n; i++) {
    printf("enter the value of %d elemenn -", i);
    scanf("%d", &ptr[i]);
  }
  for (int i = 0; i < n; i++) {
    printf("the element of %d position is  - |%d|  \n", i+1,ptr[i]);
  }

  return 0;
}