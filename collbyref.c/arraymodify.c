#include <stdio.h>

void changeArray(int arr[]) {
    arr[1] = 7;
}

int main() {
    int n;
    printf("Enter the size of array: ");
   scanf("%d",&n); 
    int a[n];
    printf("enter the array- ");
    for(int i = 0;i<n;i++)
        {
            scanf("%d",&a[i]);
           
        }
  printf("now array = "); 
    for(int i = 0;i<n;i++)

        {printf(" |%d| ",a[i]);}
    changeArray(a);
    printf(" now a[1] = %d\n", a[1]);
  printf("new array = "); 
  for(int i = 0;i<n;i++)

      {printf(" |%d| ",a[i]);}
    return 0;
}