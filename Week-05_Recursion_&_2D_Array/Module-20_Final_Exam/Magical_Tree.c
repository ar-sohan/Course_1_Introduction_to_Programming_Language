#include <stdio.h>

int upperTriangle(int a)
{
    int arr[22] = {0};
    int value = 6;
    for (int i = 0; i < 22; i++)
    {
        if(i % 2 == 1)
        {
            arr[i] = value;
            value++;
        }
    }
    return arr[a];
}

int main()
{
    int n;
    scanf("%d", &n);
    int value = upperTriangle(n);
    for (int i = 0; i < value; i++)
    {
        for (int k = value-1; k > i; k--)
        {
            printf(" ");
        }
        
        for (int j = 0; j < (2*i)+1; j++)
        {
            printf("*");
        }
        printf("\n");
    }

    for (int i = 0; i < 5; i++)
    {  
        for (int i = 0; i < 5; i++)
        {
            printf(" ");
        }
        
        for (int j = 0; j < n; j++)
        {
            printf("*");
        }
        printf("\n");
    }
    
    return 0;
}