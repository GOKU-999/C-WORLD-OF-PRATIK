#include<stdio.h>
int main()
{
  int x;
  printf("Enter a number->");
  scanf("%d",&x);
  if(x>0) printf("POSITIVE NUMBER");
  if(x<0) printf("NEGETIVE NUMBER");
  return 0;
}