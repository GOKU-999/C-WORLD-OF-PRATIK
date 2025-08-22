#include<stdio.h>
int main()
{
  int n;
  printf("ENTER THE NUMBER->");
  scanf("%d",&n);
  int sum =0;
  while(n>0)
    {
     int ld=n%10;
      n=n/10;
      if(ld%2==0)
      {
         sum = sum + ld;
      }
    }   
  printf("THE SUM OF THE EVEN DIGIT OF THE NUMBER IS-> %d",sum);
  return 0;
}