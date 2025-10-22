#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);

    int w[n], h[n];
    for (int i = 0; i < n; i++)
    {
        scanf("%d %d", &h[i], &w[i]);
    }

    for (int i = 0; i < n; i++)
    {
        if (w[i] == h[i])
        {
            printf("Square\n");
        }
        else
        {
            printf("Rectangle\n");
        }
    }

    return 0;
}