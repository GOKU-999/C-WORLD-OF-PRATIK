#include<stdio.h>
int main()
{
  int a=13;
  int *ptr = &a;
 
  printf("value of a - %d\n",a);
  printf("address of a - %p\n",&a);
  printf("address of the pointer of a - %p\n",&ptr);
  printf("value by address of a - %d\n", *ptr);
  return 0;
}
