#include <stdio.h>

int main()
{
    int a;
    scanf("%d", &a);
    int b = a;

    while(b>9){
        b/=10;
    }

    // printf("%d", b);
    if(b%2 == 0)
    {
        printf("EVEN");
    }
    else{
        printf("ODD");
    }
    return 0;
}