#include <stdio.h>

void left_max(int n, int max)
{
    if(!n) return;
    int ai;
    scanf("%d", &ai);
    max = ai > max ? ai : max;
    printf("%d ", max);
    left_max(n-1, max);
}

int main(void)
{
    int n;
    scanf("%d", &n);
    left_max(n, 0x80000000);
    putchar('\n');
    return 0;
}
