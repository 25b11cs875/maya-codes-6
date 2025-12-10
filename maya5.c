#include <stdio.h>
#include <string.h>

int main() {
    char s[10005];
    fgets(s, sizeof(s), stdin);  // read string including spaces

    // remove newline if present
    s[strcspn(s, "
")] = '\0';

    printf("%d", (int)strlen(s));  
    return 0;
}

