#include <stdio.h>

long long summation(int n, int m)
{
    if(!n) return 0;
    int num;
    scanf("%d", &num);
    return (n <= m) * num + summation(n-1, m);
}

int main(void)
{
    int n, m;
    scanf("%d %d", &n, &m);
    printf("%lld\n", summation(n, m));
    return 0;
}

