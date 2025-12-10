#include <stdio.h>

int main() {
    int radius;
    float area, perimeter;
    const float pi = 3.14;

    // Read input: radius of the circle
    scanf("%d", &radius);

    // Calculate area and perimeter
    area = pi * radius * radius;
    perimeter = 2 * pi * radius;

    // Print area and perimeter with 2 decimal places
    printf("%.2f
", area);
    printf("%.2f
", perimeter);

    return 0;
}

