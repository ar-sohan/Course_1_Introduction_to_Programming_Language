#include <stdio.h>

int main()
{
    int n;
    scanf("%d", &n);
    int a, b;
    for(int i=0; i<n; i++)
    {
        scanf("%d %d", &a, &b);
        int oddSum = 0;
        if(a > b)
        {
            for(int i=b+1; i<a; i++)
            {
                if (i%2 != 0)
                {
                    oddSum += i;
                }
            }
        }
        else
        {
            for(int i=a+1; i<b; i++)
            {
                if (i%2 != 0)
                {
                    oddSum += i;
                }
            }
        }
        printf("%d\n", oddSum);
    }
    return 0;
}