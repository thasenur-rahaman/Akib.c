#include <stdio.h>
#include <limits.h>
int main()
{
    int n, i;
    scanf("%d", &n);
    int a[n];
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    int min = INT_MAX;
    int min_idx = 0;
    for (i = 0; i < n; i++)
        if (a[i] < min)
        {
            min = a[i];
            min_idx = i;
        }
    int max = INT_MIN;
    int max_idx = 0;
    for (i = 0; i < n; i++)
        if (a[i] > max)
        {
            max = a[i];
            max_idx = i;
        }
    a[min_idx] = max;
    a[max_idx] = min;
    for (i = 0; i < n; i++)
    
        printf("%d ", a[i]);
}