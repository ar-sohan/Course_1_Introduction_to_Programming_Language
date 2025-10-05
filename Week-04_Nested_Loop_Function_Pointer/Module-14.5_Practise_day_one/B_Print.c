#include <stdio.h>

void oneToN(int n)
{
    for (int i = 2; i <= n; i++)
    {
        printf(" %d", i);
    }
    
}

int main()
{
    int n;
    scanf("%d", &n);
    printf("1");
    oneToN(n);
    return 0;
}