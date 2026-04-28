#include <stdio.h>
int main()
{
    int n, i;
    scanf("%d", &n);
    int a[n];
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    int idx;
    scanf("%d", &idx);
    for (i = idx; i < n - 1; i++)
    {
        a[i] = a[i + 1];
    }
    n--;
    for (i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }
    return 0;
}