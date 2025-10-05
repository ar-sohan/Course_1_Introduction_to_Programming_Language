#include <stdio.h>
#define SIZE 10000000

char char_array[SIZE];

int main()
{
    static char s[SIZE];
    scanf("%s", &s);
    int alpha[26] = {0};
    for (int i = 0; s[i] != '\0'; i++)
    {
        alpha[s[i] - 'a']++;
    }

    for (int i = 0; i < 26; i++)
    {
        if (alpha[i] > 0)
        {
            printf("%c : %d\n", i + 'a', alpha[i]);
        }
        
    }
    
    
    return 0;
}