#include <stdio.h>

int main()
{
    int a, b;
    scanf("%d %d", &a, &b);
    int small = (a>b) ? b : a;
    int large = (a>b) ? a : b;

    int found = 0;
    for (int i=small; i<=large; i++) {
        int temp = i;
        int isLucky = 1;
        while (temp > 0) {
            int lastDigit = temp % 10;
            if (lastDigit != 4 && lastDigit != 7) {
                isLucky = 0;
                break;
            }
            temp /= 10;
        }
        if (isLucky) {
            if (found) {
                printf(" ");
            }
            printf("%d", i);
            found = 1;
        }
    }
    
    if (!found) {
        printf("-1");
    }
    
    printf("\n");
    return 0;
}