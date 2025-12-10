#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main() {
    char s[10005];
    fgets(s, sizeof(s), stdin);

    int count = 0;
    for (int i = 0; s[i] != '\0'; i++) {
        if (isupper(s[i])) {
            count++;
        }
    }

    printf("%d", count);
    return 0;
}

