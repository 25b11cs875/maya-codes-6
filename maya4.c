#include <stdio.h>

int main() {
    int n;
    char s[105];

    scanf("%d", &n);   // Read number of votes
    scanf("%s", s);    // Read the binary string

    int ones = 0, zeros = 0;

    // Count votes
    for (int i = 0; i < n; i++) {
        if (s[i] == '1')
            ones++;
        else if (s[i] == '0')
            zeros++;
    }

    // Compare
    if (ones > zeros)
        printf("gogi_to_the_moon");
    else
        printf("kiddo");

    return 0;
}

