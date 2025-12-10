#include <stdio.h>

int main() {
    int num, temp, rev = 0, digit;

    // Input number
    printf("Enter a number: ");
    scanf("%d", &num);

    temp = num;  // Store original number

    // Reverse the number
    while (temp > 0) {
        digit = temp % 10;       // Get last digit
        rev = rev * 10 + digit;  // Build reversed number
        temp /= 10;              // Remove last digit
    }

    // Check palindrome
    if (num == rev)
        printf("%d is a palindrome.\n", num);
    else
        printf("%d is not a palindrome.\n", num);

    return 0;
}

