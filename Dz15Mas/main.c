#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include "Dz15.h"

int main(void)
{
#ifdef _WIN32
    setlocale(LC_ALL, ".UTF8");
    system("chcp 65001 > nul");
#else
    setlocale(LC_ALL, "");
#endif

    char str[1000];
    wchar_t text[1000];

    printf("Введите строку: ");
    if (fgets(str, 1000, stdin) == NULL)
        return 0;

    if (mbstowcs(text, str, 1000) == (size_t)-1) {
        printf("Ошибка кодировки строки.\n");
        return 1;
    }

    printf("Количество слов: %d\n", count_words(text));

    return 0;
}