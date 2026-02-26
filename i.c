#include <stdio.h>
#include <ctype.h>

int count_vowels()
{
    char c = tolower(getchar());
    if(c == '\n' || c == EOF) return 0;
    return count_vowels() + (c == 'a' || c == 'e' || c == 'o' || c == 'i' || c == 'u');
}

int main(void)
{
    printf("%d\n", count_vowels());
    return 0;
}
