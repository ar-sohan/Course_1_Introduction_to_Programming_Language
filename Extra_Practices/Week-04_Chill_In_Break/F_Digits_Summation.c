#include <stdio.h>

int main()
{
    long long int a, b;
    scanf("%lld %lld", &a, &b);
    long long int lastA = a % 10;
    long long int lastB = b % 10;
    long long result = lastA + lastB;
    printf("%lld", result);
    return 0;
}