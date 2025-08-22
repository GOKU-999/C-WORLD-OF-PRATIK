#include <stdio.h>

int main() {
   
    int i,x,y,z;
printf("ENTER THE NUMBER OF TERMS -> ");
  scanf("%d",&i);
  x=0;
  y=1;
  z=0;
  for(z=0;z<=i;)
  {
   
    printf("%d\n",z);
    x=y;
    y=z;
    z=x+y;
    
  }

    return 0;
}