#include <stdio.h>



int main() {
  int arr[5];
    int  p, n;

     printf("Enter 5 elements:\n");
    for (int i = 0; i < 5; i++) {
        printf("Element %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    printf("\nOriginal array:\n");
    for (int i = 0; i < 5; i++) {
        printf("|%d|", arr[i]);
    }
    printf("\n");

    printf("\nEnter the position to edit (1 to 5): ");
    scanf("%d", &p);

    

    printf("Enter the new value for position %d: ", p);
    scanf("%d", &n);

    arr[p - 1] = n;  

    printf("\nArray after editing:\n");
    for (int i = 0; i < 5; i++) {
        printf("||%d|| ", arr[i]);
    }
    printf("\n");

    return 0;
}