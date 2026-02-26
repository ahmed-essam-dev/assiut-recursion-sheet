#include <stdio.h>

int fibonacci(int n) { return n == 1 ? 0 : n == 2 ? 1 : fibonacci(n-1) + fibonacci(n-2); }

int main(void)
{
    int n;
    scanf("%d", &n);
    printf("%d\n", fibonacci(n));
    return 0;
}
