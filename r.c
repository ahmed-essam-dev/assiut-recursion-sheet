#include <stdio.h>

int plaindrome(int halfN, int isNOdd)
{
    if(!halfN) return 1;

    int ai, _ai, return_res;
    scanf("%d", &ai);
    _ai = ai;
    return_res = plaindrome(halfN-1, isNOdd);
    if(halfN > isNOdd) scanf("%d", &_ai);
    return  ai == _ai && return_res;
}

int main(void)
{
    int n;
    scanf("%d", &n);
    printf("%s\n", plaindrome(n/2+n%2, n%2) ? "YES" : "NO");
    return 0;
}
