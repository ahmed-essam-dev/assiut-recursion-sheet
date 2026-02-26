#include <stdio.h>

void pyramid(int level, int spaces)
{
    if(!level) return;
    int stars = level * 2 - 1;
    for(int i=spaces; i--;) putchar(' ');
    while(stars--) putchar('*');
    putchar('\n');
    pyramid(level-1, spaces+1);
}

int main(void)
{
    int n;
    scanf("%d", &n);
    pyramid(n, 0);
    return 0;
}
