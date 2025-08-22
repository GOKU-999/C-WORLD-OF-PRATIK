#include<stdio.h>
int main()
{
  int n;
  printf("ENTER THE NUMBER = ");
  scanf("%d",&n);
  for(int i=1;i<=n*100;i++)
    {
      if(i%n==0) printf("%d ",i);
    }
}