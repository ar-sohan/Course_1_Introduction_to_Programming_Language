#include <stdio.h>
#include <string.h>

int main()
{
    char c1[101];
    char c2[101];
    scanf("%s %s", c1, c2);
    
    if(strlen(c1) != strlen(c2))
    {
        printf("No");
    }
    else
    {
        int checked[101] = {0};
        int check = 1;
        
        for(int i = 0; i < strlen(c1); i++)
        {
            int found = 0;
            for(int j = 0; j < strlen(c2); j++)
            {
                if(c1[i] == c2[j] && checked[j] == 0)
                {
                    checked[j] = 1;
                    found = 1;
                    break;
                }
            }
            if(found == 0)
            {
                check = 0;
                break;
            }
        }
        
        if( check == 1)
        {
            printf("Yes");
        }
        else{
            printf("No");
        }
    }
    
    return 0;
}