#include <stdio.h>

int length(char *s) {
    char *p = s;
    while (*p != '\0' && *p != '\n') {
        p++;
    }
    return p - s;
}

int main(void) {
    char str[100];
    fgets(str, sizeof(str), stdin);

    int len = length(str);
    printf("Length = %d\n", len);

    return 0;
}
