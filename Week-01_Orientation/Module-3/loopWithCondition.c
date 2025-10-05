#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    if(n % 2 == 0)
    {
        printf("%d is a even number.\n", n);
    }
    else{
        printf("%d is an odd number.\n", n);
    }

    for(int i=0; i<=10; i++)
    {
        if(i % 2 == 0)
        {
            printf("%d is even\n", i);
        }
        else{
            printf("%d is odd\n", i);
        }
    }
    return 0;
}