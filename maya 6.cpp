#include <stdio.h>

int main() {
    int a, b, c;

    // Read three sides
    scanf("%d %d %d", &a, &b, &c);

    // Triangle validity conditions
    if (a + b > c && a + c > b && b + c > a) {
        printf("Valid triangle");
    } else {
        printf("Invalid triangle");
    }

    return 0;
}

