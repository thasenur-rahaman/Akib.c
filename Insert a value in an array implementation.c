#include <stdio.h>
int main()
{
    int n, i;
    scanf("%d", &n);
    int a[n + 1];
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    int idx, val;
    scanf("%d%d", &idx, &val);
    for (i = n; i >= idx + 1; i--)
    {
        a[i] = a[i - 1];
    }
    a[idx] = val;
    for (i = 0; i <= n; i++)
    {
        printf("%d ", a[i]);
    }
}
