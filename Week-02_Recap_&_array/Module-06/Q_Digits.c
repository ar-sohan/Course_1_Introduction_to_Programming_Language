#include <stdio.h>

int main()
{
    int a;
    scanf("%d", &a);  
    for(int i=0; i<a; i++){
        int b=0;
        scanf("%d", &b);
        do{
            int temp = 0;
            temp = b%10;
            printf("%d ", temp);
            b /= 10;
        }while(b != 0);
        printf("\n");
    }
    return 0;
}