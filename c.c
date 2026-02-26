#include <stdio.h>

void printNto1(int n)
{
    if(n == 1) {
        putchar('1');
        return;
    }
    printf("%d ", n);
    printNto1(n - 1);
}

int main(void)
{
    int n;
    scanf("%d", &n);
    printNto1(n);
    return 0;
}
