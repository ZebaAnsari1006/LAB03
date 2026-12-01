#include <stdio.h>

int isVowel(char ch)
{
    if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' ||
        ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U')
        return 1;
    else
        return 0;
}

int main()
{
    char c;

    printf("Enter a character: ");
    scanf("%c", &c);

    if (isVowel(c) == 1)
        printf("%c is a vowel", c);
    else
        printf("%c is not a vowel", c);

    return 0;
}