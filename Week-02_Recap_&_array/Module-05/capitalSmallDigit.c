#include <stdio.h>

int main()
{
    char a;
    scanf("%c", &a);
    int b = a;
    if(b>=48 && b<=57){
        printf("IS DIGIT");
    }else if(b>=65 && b<=90){
        printf("ALPHA\nIS CAPITAL");
    }else{
        printf("ALPHA\nIS SMALL");
    }
    return 0;
}