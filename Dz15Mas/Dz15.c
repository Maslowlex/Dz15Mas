#include <wctype.h>
#include "Dz15.h"

int count_words(const wchar_t* str)
{
    int i = 0, count = 0;
    wchar_t last = L'\0';

    while (iswspace(str[i]))
        i++;

    while (str[i] != L'\0' && !iswspace(str[i])) {
        if (iswalpha(str[i]))
            last = towlower(str[i]);
        i++;
    }

    if (last == L'\0')
        return 0;

    i = 0;
    while (str[i] != L'\0') {
        if (iswspace(str[i])) {
            i++;
        }
        else {
            if ((wchar_t)towlower(str[i]) == last)
                count++;
            while (str[i] != L'\0' && !iswspace(str[i]))
                i++;
        }
    }

    return count;
}