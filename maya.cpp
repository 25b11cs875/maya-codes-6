#include <stdio.h>

int main() {
    int num1, num2, num3;

    // Read three numbers
    scanf("%d %d %d", &num1, &num2, &num3);

    // Find the largest
    int largest = num1;

    if (num2 > largest)
        largest = num2;

    if (num3 > largest)
        largest = num3;

    // Print result
    printf("%d", largest);

    return 0;
}

