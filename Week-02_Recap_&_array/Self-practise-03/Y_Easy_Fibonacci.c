#include <stdio.h>

int main()
{
    int n;
    scanf("%d", &n);

    if (n == 1)
    {
        printf("0");
    }
    else if (n == 2)
    {
        printf("0 1");
    }
    else
    {
        int s1 = 0;
        int s2 = 1;
        printf("0 1");

        for (int i = 3; i <= n; i++)
        {
            int sn = s1 + s2;
            printf(" %d", sn);
            s1 = s2;
            s2 = sn;
        }
    }

    return 0;
}