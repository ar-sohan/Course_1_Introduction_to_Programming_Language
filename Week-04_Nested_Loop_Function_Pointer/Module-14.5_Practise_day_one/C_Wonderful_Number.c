#include <stdio.h>

int isOdd(int n)
{
    int check = 0;
    if(n % 2 == 1)
    {
        check = 1;
    }
    else{
        check = 0;
    }
    return check;
}

int palindrome(int n)
{
    int check = 0;
    
}

int main()
{
    int n;
    scanf("%d", &n);
    int odd = isOdd(n);
    return 0;
}