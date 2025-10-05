#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    for (int i = 0; i < n; i++)
    {
        char s[51];
        char t[51];
        scanf("%s", s);
        scanf("%s", t);
        int sLength = strlen(s);
        int tLength = strlen(t);
        int maxLength = (sLength > tLength) ? sLength : tLength;

        char f[101];
        int k = 0;
        for (int i = 0; i < maxLength; i++)
        {
            if(i < sLength)
            {
                f[k] = s[i];
                k++;
            }
            if(i < tLength)
            {
                f[k] = t[i];
                k++;
            }
        }
        f[k] ='\0';
        printf("%s\n", f);
    }
    return 0;
}