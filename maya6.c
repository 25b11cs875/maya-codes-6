#include <stdio.h>

int main() {
    int celsius;
    float fahrenheit;

    // Read input: Celsius value
    scanf("%d", &celsius);

    // Convert Celsius to Fahrenheit: F = (C * 9/5) + 32
    fahrenheit = (celsius * 9.0 / 5.0) + 32;

    // Print Fahrenheit with 2 decimal places
    printf("%.2f
", fahrenheit);

    return 0;
}

