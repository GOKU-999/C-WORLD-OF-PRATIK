#include <stdio.h>

int main() {
    char str[100];
    int i, vowels = 0, consonants = 0;

    // Input string from user (reads until newline)
    printf("Enter a string: ");
    scanf("%[^\n]s", str);  // reads including spaces, stops at newline

    // Loop through each character
    for(i = 0; str[i] != '\0'; i++) {
        char ch = str[i];

        // Check if the character is an alphabet letter
        if((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z')) {
            // Check if it's a vowel
            if(ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' ||
               ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U') {
                vowels++;
            } else {
                consonants++;
            }
        }
    }

    // Output result
    printf("Total vowels: %d\n", vowels);
    printf("Total consonants: %d\n", consonants);

    return 0;
}
