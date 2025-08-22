#include<stdio.h>
int main()
{
  int n;
printf("ENTER THE NUMBER->");
  scanf("%d",&n);
  int count=0;
  while(n>0)
    {
      n=n/10;
      count++;
    }   
  printf("THE DIGIT OF THE NUMBER %d IS-> %d",n,count);
  return 0;
}