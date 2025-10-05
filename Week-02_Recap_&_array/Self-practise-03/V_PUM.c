#include <stdio.h>

int main()
{
    int a;
    scanf("%d", &a);
    for(int i=0; i<a; i++)
    {
        for(int j= (4*i) + 1; j<(4*i) + 5; j++){
            if(j % 4 == 0){
                printf("PUM");
            }
            else{
                printf("%d ", j);
            } 
        }
        printf("\n");
    }
    return 0;
}