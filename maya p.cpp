#include <stdio.h>
#include <string.h>

int main() {
    char s[10005], copy[10005];

    fgets(s, sizeof(s), stdin);             // read string including spaces
    s[strcspn(s, "
")] = '\0';             // remove newline

    strcpy(copy, s);                         // copy string

    printf("%s", copy);
    return 0;
}
