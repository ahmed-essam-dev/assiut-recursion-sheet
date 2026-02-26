#include <stdio.h>
#include <limits.h>

int maxSum = INT_MIN;
void mxPathSum(int i, int j, int n, int m, int a[11][11], int sum)
{
    sum += a[i][j];
    if(i == n && j == m && maxSum < sum) maxSum = sum;
    if(i < n) mxPathSum(i+1, j, n, m, a, sum);
    if(j < m) mxPathSum(i, j+1, n, m, a, sum);
}

int main(void)
{
    int n, m;
    scanf("%d %d", &n, &m);
    int a[11][11];
    for(int i = 1; i <= n; ++i)
        for(int j = 1; j <= m; ++j)
            scanf("%d", &a[i][j]);
    mxPathSum(1, 1, n, m, a, 0);
    printf("%d\n", maxSum);
    return 0;
}
