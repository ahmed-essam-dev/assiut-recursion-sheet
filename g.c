#include <stdio.h>

void pyramid(int level, int spaces)
{
    if(!level) return;
    pyramid(level-1, spaces+1);
    int stars = level * 2 - 1;
    while(spaces--) putchar(' ');
    while(stars--) putchar('*');
    putchar('\n');
}

int main(void)
{
    int n;
    scanf("%d", &n);
    pyramid(n, 0);
    return 0;
}
