#include<stdio.h>
int main()
{
  int x;
  printf("Enter a number->");
  scanf("%d",&x);
  if(x%5==0) 
  printf("DIVISIBLE BY 5\n");
  else printf("NOT DIVICIBLE BY 5\n ");
  if(x%3==0)
  printf("DIVICIBLE BY 3\n");
  else printf ("NOT DIVICIBLE BY 3\n");
  return 0;
}