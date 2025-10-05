#include <stdio.h>

int fun(int *a)
{
    for (int i = 0; i < 5; i++)
    {
        printf("%d ", a[i]);
    }
    printf("\n");
}

int main()
{
    int a[10] = {6, 4, 5};
    printf("%d\n", *a);
    fun(a);
    int x = 10;
    printf("%d\n", x);
    printf("%p\n", &x);

    int *ptr;
    ptr = &x;
    printf("%p\n", ptr);
    printf("%p\n", &ptr);
    printf("%d\n", *ptr);
    *ptr = 20;
    printf("%d\n", *ptr);
    printf("%d\n", x);
   
    return 0;
}