#include <stdio.h>
int sum()
{
    int a, b;
    scanf("%d %d", &a, &b);
    int addition = a + b;
    return addition;
}
int main()
{
    
    int answer = sum();
    printf("%d", answer);
    return 0;
}