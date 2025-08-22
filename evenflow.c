//even
#include<stdio.h>
int main()
{
  int x;
  printf("ENTER THEN VALUE OF n-> ");
  scanf("%d",&x);
  for(int i=1;i<=x;i++)
  {
    if(i%2==0) printf("%d\n ", i );
  }
  return 0;
}


// odd

#include<stdio.h>
int main()
{
  int x;
  printf("ENTER THEN VALUE OF n-> ");
  scanf("%d",&x);
  for(int i=1;i<=x;i++)
  {
    if(i%2==!0) printf("%d\n ", i );
  }
  return 0;
}
 
