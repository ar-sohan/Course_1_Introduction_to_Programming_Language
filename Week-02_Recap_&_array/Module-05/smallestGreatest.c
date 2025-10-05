#include <stdio.h>

int main()
{
    int a , b, c;
    scanf("%d %d %d", &a, &b, &c);
    int smallest = 0;
    int greatest = 0;

    if(a < b && a < c){
        smallest = a;
    }
    else if(b<c){
        smallest = b;
    }else{
        
        smallest = c;
    }

    if(a > b && a > c){
        greatest = a;
    }
    else if(b>c){
        greatest = b;
    }else{
        greatest = c;
    }

    printf("%d %d", smallest, greatest);
    return 0;
}