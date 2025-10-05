#include <stdio.h>

int main()
{
    int n;
    scanf("%d", &n);
    long long int a;
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a);
        long long int factorial = 1;
        if (a == 0)
        {
            printf("%lld\n", factorial);
        }
        else
        {
            for (int i = a; i >= 1; i--)
            {
                factorial *= i;
            }
            printf("%lld\n", factorial);
        }
    }
    return 0;
}