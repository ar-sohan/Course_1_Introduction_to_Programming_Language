#include <stdio.h>
#include <string.h>
int main()
{
    int t;
    scanf("%d", &t);
    for (int i = 0; i < t; i++)
    {
        char s[10000];
        scanf("%s", &s);
        int capital=0;
        int small=0;
        int number=0;
        for (int i = 0; i < strlen(s); i++)
        {
            int val = s[i];
            if(val>=48 && val<=57)
            {
                number++;
            }
            else if(val>=65 && val<=90)
            {
                capital++;
            }
            else if(val>=97 && val<=122)
            {
                small++;
            }  
        }
        printf("%d %d %d\n", capital, small, number);
    }
    
    return 0;
}