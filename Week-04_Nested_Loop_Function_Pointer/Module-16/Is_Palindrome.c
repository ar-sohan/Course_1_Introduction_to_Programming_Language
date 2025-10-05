#include <stdio.h>

int is_palindrome(char s[]){
    int length = strlen(s);
    int check = 1;
    for (int i = 0, j = length-1; i < j; i++, j--)
    {
        if(s[i] != s[j])
        {
            check = 0;
            break;
        }
    }
    return check;
}

int main()
{
    char s[1001];
    scanf("%s", s);
    int result = is_palindrome(s);
    if(result == 1)
    {
        printf("Palindrome");
    }
    else{
        printf("Not Palindrome");
    }
    return 0;
}