// #include <stdio.h>
// int main()
// {
//     int n, i, j;
//     scanf("%d", &n);
//     int a[n];
//     for (i = 0; i < n; i++)
//     {
//         scanf("%d", &a[i]);
//     }
//     int flag = 1;
//     i = 0;
//     j = n - 1;
//     while (i < j)
//     {
//         if (a[i] != a[j])
//         {
//             printf("NO");
//             flag = 0;
//             break;
//         }
//         i++;
//         j--;
//     }
//     if (flag == 1)
//         printf("YES");
//     return 0;
// }
#include <stdio.h>
int main()
{
    int n, i, j;
    scanf("%d", &n);
    int a[n];
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    int flag = 1;
    for (i = 0, j = n - 1; i < j; i++, j--)
    {
        if (a[i] != a[j])
            
        {
            printf("NO");
            flag = 0;
            break;
        }
    }
    if (flag == 1)
        printf("YES");
    return 0;
}