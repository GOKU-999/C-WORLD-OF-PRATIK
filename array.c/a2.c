#include <stdio.h>

int main() {
    char s[100];
    int i;

    printf("Enter a string: ");
    scanf("%[^\n]", s);  
    
    for (i = 0; s[i] != '\0'; i++){}

    printf("Reversed string: ");
    
    for (i = i - 1; i >= 0; i--) {
        printf("%c", s[i]);
    }

    return 0;
}