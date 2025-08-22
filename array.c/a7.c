#include <stdio.h>



int main() {
   int even[5],odd[5];
    int  arr[5], e = 0, o = 0;

   
    printf("Enter 5 elements:\n");
    for (int i = 0; i < 5; i++) {
        printf("Element %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    for (int i = 0; i < 5; i++) {
        if (arr[i] % 2 == 0) {
            even[e] = arr[i];
            e++;
        } else {
            odd[o] = arr[i];
            o++;
        }
    }

    printf("\nOriginal array:\n");
    for (int i = 0; i < 5; i++) {
        printf("|%d| ", arr[i]);
    }

    printf("\n\nEven numbers:\n");
    for (int i = 0; i < e; i++) {
        printf("|%d| ", even[i]);
    }

    printf("\n\nOdd numbers:\n");
    for (int i = 0; i < o; i++) {
        printf("|%d|  ", odd[i]);
    }

    printf("\n");
    return 0;
}