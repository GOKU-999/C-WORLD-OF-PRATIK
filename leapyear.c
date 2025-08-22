#include<stdio.h>
int main()
{
  int x;
  printf("Enter the year-> ");
  scanf("%d",&x);
  if(x%400==0 || (x%4==0 && x%100!=0)) 
        printf("THE YEAR IS LEAPYEAR\n");
      else printf("THE YEAR IS NOT A LEAPYEAR\n");
  return 0;
}



#include<stdio.h>
int main()
{
  int x;
  printf("Enter the year-> ");
  scanf("%d",&x);
  (x%400==0 || (x%4==0 && x%100!=0))? printf("THE YEAR IS LEAPYEAR\n") : printf("THE YEAR IS NOT A LEAPYEAR\n");
  return 0;
}