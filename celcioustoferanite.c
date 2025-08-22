#include<stdio.h>
  int main()
{
  int x;
  printf("ENTER THE TEMPERATURE IN CELCIUS ->");
  scanf(" %d" ,&x);
  printf("THE TEMPERATURE IN FERANITE IS -> %d",(x*9/5)+32);
  return 0;
}