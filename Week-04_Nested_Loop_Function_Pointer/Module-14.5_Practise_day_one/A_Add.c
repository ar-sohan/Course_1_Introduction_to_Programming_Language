#include <stdio.h>

int sum(int a, int b)
{
    int answer = a + b;
    return answer;
}

int main()
{
    int a, b;
    scanf("%d %d", &a, &b);
    int answer = sum(a, b);
    printf("%d", answer);
    return 0;
}