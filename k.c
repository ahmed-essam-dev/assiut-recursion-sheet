#include <stdio.h>

int max_num(int n)
{
    if(!n) return 0x80000000;
    int num;
    scanf("%d", &num);
    int recursion_val = max_num(n-1);
    return num > recursion_val ? num : recursion_val;
}

int main(void)
{
    int n;
    scanf("%d", &n);
    printf("%d\n", max_num(n));
    return 0;
}
