#include <stdio.h>

void sum()
{
    int a, b;
    scanf("%d %d", &a, &b);
    int addition = a + b;
    printf("%d", addition);
}

int main()
{
    sum();
    return 0;
}