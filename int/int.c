/ #include<stdio.h>
int main()
{
  float a = 5/2; // int/int
  float b = 5.0/2;  //float/int
  float c = 5/2.0;  //int/float
  float d = 5.0/2.0;  //float/float
  printf("%f\n",a);
  printf("%f\n",b);
  printf("%f\n",c);
  printf("%f\n",d);
  return 0;
}