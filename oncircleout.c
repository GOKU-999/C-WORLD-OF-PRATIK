#include<stdio.h> 
int main()
{
  float x,y,a,b,r;
  printf("ENTER THE CORDINATE OF THE CENTER OF THE CIRCLE (a,b) ->");
  scanf("%f %f",&a,&b);
  printf("ENTER THE RADIOUS OF CIRCLE->");
  scanf("%f",&r);
  printf("ENTER THE CORDINATE OF THE POINT (X,Y) ->");
  scanf("%f %f",&x,&y);
  float distance = (((x-a)*(x-a))+((y-b)*(y-b)));
  if(distance<r) printf("THE CORDINATE IS INSIDE THE CIRCLE");
  if(distance ==r) printf("THE CORDINATE IS ON THE CIRCLE");
  if(distance>r) printf("THE CORDINATE IS OUTSIDE OF THE CIRCLE");
  return 0;
}