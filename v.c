#include <stdio.h>

int createE(int n, int sum, int x, int a[])
{
    if(n < 0)
        return sum == x;
    return  createE(n - 1, sum + a[n], x, a) || createE(n - 1, sum - a[n], x, a);
}

int main(void)
{
    int n, x;
    scanf("%d %d", &n, &x);

    int a[n];
    for(int i = n-1; i >= 0; --i)
        scanf("%d", &a[i]);

    printf("%s\n", createE(n-2, a[n-1], x, a) ? "YES" : "NO");
    return 0;
}

