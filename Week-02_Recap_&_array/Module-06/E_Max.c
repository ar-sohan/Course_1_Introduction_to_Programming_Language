#include <stdio.h>

int main()
{
    int n;
    int max = 0;
    scanf("%d", &n);
   
    for(int i=0; i<n; i++){
        int b;
        scanf("%d", &b);
        if(b>max){
            max = b;
        }
    }
    printf("%d", max);
    return 0;
}