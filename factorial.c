#include<stdio.h>
int main()
{
  int n;
  printf("ENTER THE NUMBER->");
  scanf("%d",&n);
  int p = 1;
  for(int i=1;i<=n;i++)
    p = p * i;
  printf("THE FACTORIAL OF %d IS-> %d",n,p);
  return 0;
}