#include <stdio.h>

char minuscule(char c) {
    if (c >= 'A' && c <= 'Z') {
        return c + ('a' - 'A');
    }
    return c;
}

int main(int argc, char* argv[]) {
    if (argc != 2) {
        fprintf(stderr, "Usage: %s <caractere>\n", argv[0]);
        return 1;
    }
    char c = argv[1][0];
    printf("%c\n", minuscule(c));
    return 0;
}