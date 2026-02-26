#include <stdio.h>

double average(int n, double origN)
{
    if(!n) return 0.0;
    int ai;
    scanf("%d", &ai);
    return  (ai + average(n-1, origN)) / (n == origN ? origN : 1.0);
}

int main(void)
{
    int n;
    scanf("%d", &n);
    printf("%.6f\n", average(n, n));
    return 0;
}
