#include <stdio.h>
#include <string.h>

int addPalindrome(char s[]) {
    int freq[26] = {0};
    int count = 0;

    for (int i = 0; s[i] != '\0'; i++) {
        freq[s[i] - 'a']++;
    }

    for (int i = 0; i < 26; i++) {
        if (freq[i] % 2 != 0)
        {
            count++;
        }
    }
    if(count > 1)
    {
        count--;
    }
    else{
        count = 0;
    }
    return count;
}

int main() {
    int t;
    scanf("%d", &t);
    for (int i = 0; i < t; i++)
    {
        char s[1001];
        scanf("%s", &s);
        printf("%d\n", addPalindrome(s));
    }
    return 0;
}
