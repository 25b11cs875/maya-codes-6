#include <stdio.h>

int main() {
    int X, Y;
    
    // Read two numbers
    scanf("%d", &X);
    scanf("%d", &Y);

    // Compare and print the bigger number
    if (X > Y)
        printf("%d", X);
    else
        printf("%d", Y);

    return 0;
}

