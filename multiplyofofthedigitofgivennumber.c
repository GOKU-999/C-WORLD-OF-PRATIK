#include<stdio.h>
int main()
{
  int n;
  printf("ENTER THE NUMBER->");
  scanf("%d",&n);
  int product = 1;;
  while(n>0)
    {
     int ld=n%10;
      n=n/10;
         product = product * ld;
    }   
  printf("THE PRODUCT OF THE  DIGITS OF THE NUMBER IS-> %d",product);
  return 0;
}