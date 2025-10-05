#include <stdio.h>
void Mello()
{
    printf("Mello function\n");
}
void gello()
{
    printf("Gello Function\n");
    Mello();
}
void hello()
{
    printf("Hello Function\n");
    gello();
}
int main()
{
    printf("Main function\n");
    hello();
    return 0;
}