#include<stdio.h>
int main()
{
  int x;
  printf("ENTER THE NUMBER ->");
  scanf("%d",&x);
  
  for (int  i=1;i<=1000;i++)
    {
      printf("THE TABLE OF IS -> %d\n",x*i);
    }
  return 0;
}