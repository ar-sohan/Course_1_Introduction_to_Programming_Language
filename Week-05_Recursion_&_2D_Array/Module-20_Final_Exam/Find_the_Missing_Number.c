#include <stdio.h>

void findNumber()
{
    long long int multiplication;
    long long int a;
    long long int b;
    long long int c;
    scanf("%lld %lld %lld %lld", &multiplication, &a, &b, &c);
    long long int num = multiplication / (a * b * c) ;
    long long int check = a * b * c * num;
    if(multiplication == check)
    {
        printf("%lld\n", num);
    }
    else{
        printf("-1\n");
    }
    
}

int main()
{
    int t;
    scanf("%d", &t);
    for (int i = 0; i < t; i++)
    {
        findNumber();
    }
    
    return 0;
}