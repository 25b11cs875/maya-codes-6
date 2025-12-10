#include <stdio.h>

int main() {
    int minutes, hours, remainingMinutes;

    // Read input: total minutes
    scanf("%d", &minutes);

    // Calculate hours and remaining minutes
    hours = minutes / 60;
    remainingMinutes = minutes % 60;

    // Print the result in required format
    printf("%d Hour(s) %d Minute(s)
", hours, remainingMinutes);

    return 0;
}

