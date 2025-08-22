#include <stdio.h>

// Function to convert Fahrenheit to Celsius
float fahrenheit(float f) {
    return (f - 32) * 5 / 9;
}

int main() {
    float f, c;

    printf("Enter temperature in Fahrenheit: ");
    scanf("%f", &f);

    c = fahrenheit(f);

    printf("%f °F = %f °C\n", f, c);

    return 0;
}