#include <stdio.h>

int main() 
{
    int c;
    printf("Enter the number of rows & columns -> ");
    scanf("%d",&c );
    for (int i=1; i <=c; i++) 
    { 
      for (int j = 1; j <= i; j++)
        {
    printf(" %c ",i+64);
  }
      printf("\n");
    }
  return 0;
}