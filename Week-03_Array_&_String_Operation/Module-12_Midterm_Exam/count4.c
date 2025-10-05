#include <stdio.h>

int main() {
    char s[10001];
    scanf("%s", s);

    int alpha[26] = {0};
    for (int i = 0; s[i] != '\0'; i++) {
        alpha[s[i] - 97]++;
    }
    
    for (int i = 0; i < 26; i++) {
        if (alpha[i] != 0) {
            printf("%c - %d\n", 97 + i, alpha[i]);
        }
    }
    return 0;
}