#include <stdio.h>

void printEvenIndices(int i, int n)
{
    if(i == n) return;
    int ai;
    scanf("%d", &ai);
    printEvenIndices(i+1, n);
    if(!(i%2)) printf("%d ", ai);
}

int main(void)
{
    int n;
    scanf("%d", &n);
    printEvenIndices(0, n);
    putchar('\n');
    return 0;
}
