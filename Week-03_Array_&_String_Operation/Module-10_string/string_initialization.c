#include <stdio.h>

int main()
{
    char s1[6] = {'S', 'O', 'H', 'A', 'N'};
    printf("%s", s1);
    char s2[6] = "SO\0HAN";
    printf("\n%s", s2);
    char s3[40] = "Md Arif Shahriar Sohan";
    printf("\n%s", s3);
    return 0;
}
