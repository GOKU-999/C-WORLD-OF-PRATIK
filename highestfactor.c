#include<stdio.h>
int main ()
{
int n;
printf("ENTER THE NUMBER  ->"); 
  scanf("%d",&n);
  int hf = 1;
  for(int i=n/2;i>=1;i--)
  {
    if(n%i==0) 
    {
      (hf=i);
      break;
    }
  }
  printf("the highest factor is %d",hf);
  return 0;
}