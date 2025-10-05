#include <stdio.h>
#include <math.h>

void isPrime()
{
    int a;
    scanf("%d", &a);
    if(a <= 1)
    {
        printf("NO\n");
        return;
    }
    int prime = 1;
    for (int i = 2; i <= sqrt(a); i++)
    {
        if(a % i == 0)
        {
            prime = 0;
            break;
        }
    }
    if (prime)
    {
        printf("YES\n");
    }
    else{
        printf("NO\n");
    }
}

int main()
{
    int n;
    scanf("%d", &n);
    for (int  i = 0; i < n; i++)
    {
        isPrime();
    }
    
    return 0;
}