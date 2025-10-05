#include <stdio.h>

int main()
{
    int a;
    scanf("%d", &a);
    for (int i = 2; i <= a; i++)
    {
        int check = 0;
        for (int j = 2; j <= i / 2; j++)
        {
            if (i % j == 0)
            {
                check = 1;
            }
        }

        if (!check)
        {
            printf("%d ", i);
        }
    }

    return 0;
}