#include <stdio.h>
int x = 10; //global
void sum()
{
    printf("%d\n", x);
}
int main()
{
    int y = 20; // block
    for (int i = 0; i < 4; i++)
    {
        int j = 0; // block
    }
    
    printf("%d\n", x);
    sum();
    return 0;
}