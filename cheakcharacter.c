#include<stdio.h>
int main()
{
  char x;
  printf("ENTER THE CHARACTER -> ");
  scanf("%c ",&x);
  if((x>='a' && x<='z'|| x>='A'&& x<='Z'))
  {
    printf(" THE CHARACTER %c IS ALPHABET " ,x);
  }
  else if(x>='0' && x<='9')
  {
    printf(" THE CHARACTER %c IS A NUMBER ", x);
  }
  else 
  {
   printf(" THE CHARACTER %c IS A SPEACIAL CHARACTER ", x );  
  }
  return 0;
}