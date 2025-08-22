#include <stdio.h>

// Function to calculate average of 3 numbers
float calculate_average(float a, float b, float c) {
    return (a + b + c) / 3;
}

int main() {
    float num1, num2, num3, avg;

    printf("Enter three numbers: ");
    scanf("%f %f %f", &num1, &num2, &num3);

    avg = calculate_average(num1, num2, num3);

    printf("Average of %.2f, %.2f and %.2f = %.2f\n", 
           num1, num2, num3, avg);

    return 0;
}