#include <stdio.h>

int main()
{
    char a[100];
    char b[100];
    scanf("%s %s", &a, &b);
    int lengthA = strlen(a);
    int lengthB = strlen(b);
    
    for (int i = 0; i <= lengthB; i++)
    {
        a[i + lengthA] = b[i]; 
    }
    
    printf("%s %s", a, b);
    return 0;
}