#include<stdio.h>
int main()
{
  float x;
  printf("Enter the value of redious-> ");
  scanf("%f",&x);
  printf("The volume of the sphere is->");
  printf("%f",4*3.14*x*x*x/3);
  return 0;
}