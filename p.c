#include <stdio.h>

int floor_log2(long long n) { return !(n/2) ? 0 : 1 + floor_log2(n/2); }

int main(void)
{
    long long n;
    scanf("%lld", &n);
    printf("%d\n", floor_log2(n));
    return 0;
}
