#include <stdio.h>

int length(char s[])
{
    int i = 0;
    while (s[i] != '\0' && s[i] != '\n')
        i++;
    return i;
}

int main()
{
    char str[100];
    int len;

    printf("Enter a line of text: ");
    fgets(str, 100, stdin);

    len = length(str);
    printf("Length of the string is %d", len);

    return 0;
}