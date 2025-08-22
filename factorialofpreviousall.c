#include<stdio.h>
int main()
{
  int n;
  printf("ENTER THE NUMBER->");
  scanf("%d",&n);
  printf("THE FACTORIAL FROM 1 TO %d IS ->   \n",n);
  int p = 1;
  for(int i=1;i<=n;i++)
    {
      p=p * i;
      printf("%d ! == %d\n",i,p);
    }
  
  return 0;
}