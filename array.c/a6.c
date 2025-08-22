#include <stdio.h>

#define MAX_SIZE 100  // Maximum array size

int main() {
    int arr[5];
    int s=5,p;

    // Input array size
  

    // Validate array size
   

    // Input array elements
    printf("Enter 5 elements:\n");
    for (int i = 0; i < s; i++) {
        printf("Element %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    // Display original array
    printf("\nOriginal array:\n");
    for (int i = 0; i < s; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    // Get position to delete
    printf("\nEnter the position to delete (1 to 5): ");
    scanf("%d", &p);

    // Validate position
 
    // Shift elements to the left to delete the element
    for (int i = p - 1; i < s - 1; i++) {
        arr[i] = arr[i + 1];
    }
    s--;  // Reduce array size

    // Display modified array
    printf("\nArray after deletion:\n");
    for (int i = 0; i < s; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}