#include <stdio.h>

int main()
{
    int initial, given, bought;
    scanf("%d %d %d", &initial, &given, &bought);
    int current = initial - given + bought;
    printf("%d", current);
    return 0;
}