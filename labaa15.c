#include <stdio.h>
#include <string.h>
#include <locale.h>

int main()
{
    setlocale(LC_ALL, "RUS");
    char str[256];
    int len;

    printf("Введите строку: ");
    fgets(str, sizeof(str) - 1, stdin);

    len = strlen(str);

    if (len > 0 && str[len - 1] == '\n')
    {
        str[len - 1] = '\0';
        len--;
    }

    if (len == 0 || str[len - 1] != '.')
    {
        strcat(str, ".");
    }

    printf("Результат: %s\n", str);
    return 0;
}