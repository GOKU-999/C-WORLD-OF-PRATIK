#include<stdio.h>
int main()
{
  int n;
  printf("ENTER THE NUMBER ->");
  scanf("%d",&n);
  switch(n)
    {
      case 1 :
      printf("SUNDAY");
      break;
      case 2 :
      printf("MONDAY");
      break; 
      case 3 :
      printf("TUSEDAY");
      break; 
      case 4 :
      printf("WEDNASDAY");
      break; 
      case 5 :
      printf("THURSDAY");
      break;
      case 6 :
      printf("FRIDAY");
      break;
      case 7 :
      printf("SATURDAY");
      break;
      default:
      printf("INVALID INPUT");
    }
  return 0;
}