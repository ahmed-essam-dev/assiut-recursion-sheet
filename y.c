#include <stdio.h>

int numberOfWays(int s, int e)
{
    if(s > e)
        return 0;
    else if(s == e)
        return 1;
    return numberOfWays(s+1, e) + numberOfWays(s+2, e) + numberOfWays(s+3, e);
}

int main(void)
{
    int s, e;
    scanf("%d %d", &s, &e);
    printf("%d\n", numberOfWays(s, e));
    return 0;
}
