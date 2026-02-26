#include <stdio.h>

long long summation(int n)
{
    if(!n) return 0;
    int num;
    scanf("%d", &num);
    return num + summation(n-1);
}

int main(void)
{
    int n;
    scanf("%d", &n);
    printf("%lld\n", summation(n));
    return 0;
}

