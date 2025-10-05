#include <stdio.h>

int main()
{
    int a;
    scanf("%d", &a);

    int even=0;
    int odd=0;
    int pos=0;
    int neg=0;

    for(int i=0; i<a; i++){
        int b;
        scanf("%d", &b);
        if(b%2 == 0){
            even++;
        }
        else{
            odd++;
        }
        if(b>0){
            pos++;
        }
        else if(b<0){
            neg++;
        }
        b=0;
    }
    printf("Even: %d\n", even);
    printf("Odd: %d\n", odd);
    printf("Positive: %d\n", pos);
    printf("Negative: %d\n", neg);
    return 0;
}