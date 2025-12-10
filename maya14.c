#include <stdio.h>

int main() {
    int T, S, B;
    long totalBytes;
    long capacityKB;

    // Read input: T tracks, S sectors, B blocks
    scanf("%d %d %d", &T, &S, &B);

    // Calculate total bytes: 2 surfaces * T * S * B * 512 bytes
    totalBytes = 2L * T * S * B * 512;

    // Convert bytes to KB (1 KB = 1024 bytes)
    capacityKB = totalBytes / 1024;

    // Print the result
    printf("%ld KB
", capacityKB);

    return 0;
}

