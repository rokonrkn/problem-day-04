#include <stdio.h>

int main ()
{
    char s[1000];
    char t[1000];
    
    scanf("%s", s);
    scanf("%s", t);

    int length = strlen(s);
    int lenth2 = strlen(t);

    printf("%d %d\n", length, lenth2);
    printf("%s %s", s, t);

    return 0;
}
