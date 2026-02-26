#include <stdio.h>

void printDigits(int n)
{
    if(!n) return;
    printDigits(n/10);
    printf("%d ", n%10);
}

int main(void)
{
    int t, n;
    scanf("%d", &t);
    while(t--) {
        scanf("%d", &n);
        n > 0 ? printDigits(n) : putchar('0');
        putchar('\n');
    }
    return 0;
}
