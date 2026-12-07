#include <stdio.h>
#include <wchar.h>
#include <stdbool.h>
#include <locale.h>
#include "void.h"

#ifdef _WIN32
#include <io.h>
#include <fcntl.h>
#endif

int main(void) {
    setlocale(LC_ALL, "");
#ifdef _WIN32
    _setmode(_fileno(stdout), _O_U16TEXT);
    _setmode(_fileno(stdin), _O_U16TEXT);
#endif

    wchar_t text[MAX_SIZE + 2];
    bool isp = true;

    wprintf(L"Введіть текст: ");
    if (fgetws(text, MAX_SIZE + 2, stdin) == NULL) {
        wprintf(L"Помилка вводу!\n");
        return 0;
    }

    int length = (int)wcscspn(text, L"\r\n");
    if (length > MAX_SIZE) {
        wint_t ch;
        while ((ch = getwchar()) != L'\n' && ch != WEOF) {
        }
        wprintf(L"Текст занадто довгий!\n");
        return 0;
    }

    text[length] = L'\0';

    to_lower(text);
    removeSpaces(text);

    for (int i = 0; text[i] != L'\0'; i++) {
        push(text[i]);
        enqueue(text[i]);
    }

    for (int i = 0; text[i] != L'\0'; i++) {
        if (pop() != dequeue()) {
            isp = false;
        }
    }

    wprintf(L"Слово є паліндромом:\n");
    if (isp && text[0] != L'\0') {
        wprintf(L"Так\n");
    } else {
        wprintf(L"Ні\n");
    }

    return 0;
}

#ifdef USE_LISTS
#include "void_list.c"
#else
#include "void.c"
#endif