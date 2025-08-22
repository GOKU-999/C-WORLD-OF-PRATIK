#include<stdio.h>
int main()
{
  float arm;
  printf("Enter the arm->");
  scanf("%f",&arm);
  printf("The volume is->");
  printf("%f\n",arm*arm*arm);
  printf("The surface area is->");
  printf("%f\n",6*arm*arm);
  return 0;
}