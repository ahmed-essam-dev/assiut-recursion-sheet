#include <stdio.h>

void printBinary(int n)
{
    if(!n) return;
    printBinary(n/2);
    printf("%d", n%2);
}

int main(void)
{
    int t, n;
    scanf("%d", &t);
    while(t--) {
        scanf("%d", &n);
        printBinary(n);
        putchar('\n');
    }
    return 0;
}
