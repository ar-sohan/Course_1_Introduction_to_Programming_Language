#include <stdio.h>

int main()
{
    char s[78];
    scanf("%s", s);

    int counts[26] = {0};
    for (int i = 0; i < strlen(s); i++) {
        counts[s[i] - 97]++;
    }
    for (int i = 0; i < 26; i++) {
        if (counts[i] == 2) {
            printf("%c\n", 97 + i);
            break;
        }
    }

    return 0;
}