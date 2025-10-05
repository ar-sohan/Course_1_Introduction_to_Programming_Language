#include <stdio.h>

int main()
{
    const double pi = 3.141592653;
    double a;
    scanf("%lf", &a);
    double area = pi * a * a;
    printf("%.9lf\n", area);
    return 0;
}