#include<stdio.h>
int main()
{
  int x;
  printf("Enter the number-> ");
  scanf("%d",&x);
  if(x%15!=0 || (x%5==0 && x%3==0))
    printf("DIVISIBLE BY 5 AND 3");
  else printf("NOT DIVISIBLE BY 5 AND 3");
  return 0;
}