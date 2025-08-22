#include<stdio.h>
int main()
{
  int x;
  printf("Enter a number-> ");
  scanf("%d",&x);
  if(x%5==0) printf("DIVISIBLE BY 5 ");
  if(x%5!=0) printf("NOT DIVISIBLE BY 5 ");
  return 0;
}