#include <stdio.h>

int main() {
    int a, b, c;

    // Read three sides
    scanf("%d %d %d", &a, &b, &c);

    // Check Equilateral
    if (a == b && b == c) {
        printf("Equilateral triangle");
    }
    // Check Isosceles
    else if (a == b || a == c || b == c) {
        printf("Isosceles triangle");
    }
    // Otherwise Scalene
    else {
        printf("Scalene triangle");
    }

    return 0;
}

