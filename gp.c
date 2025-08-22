#include<stdio.h>
int main ()
{
int n;
printf("ENTER THE NUMBER OF TERMS ->"); 
  scanf("%d",&n);
  int a = 1;
  printf("THE GP IS ->");
  for(int i=1;i<=n;i++)
  {
    printf(" %d ", a );
      a = a* 2;
  }
  return 0;
}