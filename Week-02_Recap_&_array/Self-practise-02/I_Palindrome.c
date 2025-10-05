#include <stdio.h>

int main()
{
    int n;
    scanf("%d", &n);
    int a=n;
    int b=0;

    while(n>0){
        int lastDigit = n %10;
        b = (b*10) + lastDigit;
        if(b != 0)
        printf("%d", lastDigit);
        n /= 10;
    }

    if(a == b)
    {
        printf("\nYES");
    }
    else{
        printf("\nNO");
    }
    return 0;
}