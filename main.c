#include <stdio.h>
#include <string.h>
#include <ctype.h>

int is_palindrome(char str[]);

int main(void)
{
    char str[102];
    if (fgets(str, sizeof(str), stdin) != NULL)
    {
        // 改行文字を除去
        str[strcspn(str, "\r\n")] = '\0';
        if (is_palindrome(str))
        {
            printf("OK");
        }
        else
        {
            printf("NG");
        }
    }
    return 0;
}

int is_palindrome(char str[])
{
    char s[101];
    int i, j = 0;

    for (i = 0; str[i] != '\0'; i++)
    {
        if (isalnum((unsigned char)str[i]))
        {
            s[j] = tolower((unsigned char)str[i]);
            j++;
        }
    }

    s[j] = '\0';

    for (i = 0; i < j / 2; i++)
    {
        if (s[i] != s[j - 1 - i])
        {
            return 0;
        }
    }

    return 1;
}
