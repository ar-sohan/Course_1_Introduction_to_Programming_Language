#include <stdio.h>
int sum(int a, int b)
{
    int addition = a + b;
    return addition;
}
int main()
{
    int a, b;
    scanf("%d %d", &a, &b);
    int answer = sum(a, b);
    printf("%d", answer);
    return 0;
}