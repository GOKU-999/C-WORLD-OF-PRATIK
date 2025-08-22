#include <stdio.h>

void increment(int *p) {
    (*p)++;
}

int main() {
    int x;
    printf("ENTER A NUMBER :-");
    scanf("%d",&x);
    increment(&x);
    printf("AFTER INCREMENT x = %d\n", x);
    return 0;
}