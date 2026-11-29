#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#include "void.h"

int main(void) {
    char text[256];
    bool isp = true;

    printf("Enter the text: ");
    if (fgets(text, sizeof(text), stdin) == NULL) {
        printf("Input error!\n");
        return 1;
    }

    size_t length = strlen(text);
    if (length > 0 && text[length - 1] == '\n') {
        text[length - 1] = '\0';
    } else {
        int ch = getchar();
        if (ch != '\n' && ch != EOF) {
            while (ch != '\n' && ch != EOF) {
                ch = getchar();
            }
            printf("Oni-chan, it's too big!\n");
            return 0;
        }
    }

    to_lower(text);
    removeSpaces(text);

    for (int i = 0; text[i] != '\0'; i++) {
        push(text[i]);
        enqueue(text[i]);
    }

    for (int i = 0; text[i] != '\0'; i++) {
        if (pop() != dequeue()) {
            isp = false;
        }
    }

    printf("Text is palindrome:\n");
    if (isp && text[0] != '\0') {
        printf("Yes\n");
    } else {
        printf("No\n");
    }

    return 0;
}
