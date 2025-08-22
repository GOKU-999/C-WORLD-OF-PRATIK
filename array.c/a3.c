#include <stdio.h>

int main() {
    char str[1000];
    int i, w = 1; // Start with 1 word

    printf("Enter a string: ");
    scanf(" %[^\n]", str); // Read until newline (including spaces)

    for(i = 0; str[i] != '\0'; i++) {
        // If current character is space and next is not space or null
        if(str[i] == ' ' && str[i+1] != ' ' && str[i+1] != '\0') {
            w++;
        }
    }

    printf("Total number of words: %d\n", w);
    return 0;
}