#include <stdio.h>

void print1toN(int n)
{
    if(!n)
        return;
    print1toN(n-1);
    printf("%d\n", n);
}

int main(void)
{
    int n;
    scanf("%d", &n);
    print1toN(n);
    return 0;
}
