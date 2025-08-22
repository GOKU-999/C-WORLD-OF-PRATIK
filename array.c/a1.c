#include <stdio.h>

int main() {
    char s[100];
    int i;

    printf("Enter a string: ");
    scanf("%[^\n]", s);

  
    for (i = 0; s[i] != '\0'; i++);

    printf("Length of the string is: %d\n", i);

    return 0;
}