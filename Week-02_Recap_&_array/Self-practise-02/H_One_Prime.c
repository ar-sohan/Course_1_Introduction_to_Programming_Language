#include <stdio.h>

int main()
{
    int n;
    scanf("%d", &n);
    int check = 0;
    for(int i=2; i<= n/2; i++)
    {
        if(n % i == 0)
        {
            check = 1;
        }
    }

    if(check){
        printf("NO");
    }
    else{
        printf("YES");
    }
    return 0;
}