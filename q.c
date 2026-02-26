#include <stdio.h>

int sequence_length(int n){ return n == 1 ? 1 : 1+(n%2 ? sequence_length(3*n+1) : sequence_length(n/2)); }

int main(void)
{
    int n;
    scanf("%d", &n);
    printf("%d\n", sequence_length(n));
    return 0;
}
