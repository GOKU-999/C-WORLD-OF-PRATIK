#include<stdio.h>
int main()
{
  int a,b,c;
  printf("Enter the first number-> ");
  scanf("%d",&a);
  printf("Enter the second number-> ");
  scanf("%d",&b);
  printf("Enter the third number-> ");
  scanf("%d",&c);
  if(a>=b && a>=c)
    printf("FIRST NUMBER IS THE GREATEST\n");
  if(b>=c && b>=a)
    printf("SECOND NUMBER IS THE GREATEST\n");
  if(c>=a && c>=b)
    printf("THIRD NUMBER IS THE GRESTEST\n");
  return 0;
}