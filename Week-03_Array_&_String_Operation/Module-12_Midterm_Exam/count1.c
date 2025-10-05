#include <stdio.h>

int main()
{
    int a;
    scanf("%d", &a);
    int arr[a];
    for (int i = 0; i < a; i++)
    {
        scanf("%d", &arr[i]);
    }
    
    int countTwo = 0;
    int countThree = 0;

    for (int i = 0; i < a; i++)
    {
        if(arr[i] % 2 == 0)
        {
            countTwo++;
        }
        else if(arr[i] % 3 == 0)
        {
            countThree++;
        }
    }
    printf("%d %d", countTwo, countThree);
    
    return 0;
}