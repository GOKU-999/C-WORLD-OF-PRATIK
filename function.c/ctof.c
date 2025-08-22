#include <stdio.h>

float celcius(float c) {
    return ((9*c)/5)+32;
}

int main() {
    float f, c;

    printf("Enter temperature in Celcius: ");
    scanf("%f", &c);

    f = celcius(c);

    printf("%f °C = %f °F\n", c, f);

    return 0;
}