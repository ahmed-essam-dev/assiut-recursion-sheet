#include <stdio.h>

int reachValue(long long n) { return (n == 1) || (!(n%20) && reachValue(n/20)) || (!(n%10) && reachValue(n/10)); }

int main(void)
{
    int t;
    long long n;
    scanf("%d", &t);
    while(t--) {
        scanf("%lld", &n);
        printf("%s\n", reachValue(n) ? "YES" : "NO");
    }
    return 0;
}
