#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#include "void.h"

int main(void) {
    char text[256];
    bool isp = true;

    printf("Enter the text: ");
    fgets(text, sizeof(text), stdin);
    text[strcspn(text, "\n")] = '\0';

    to_lower(text);
    removeSpaces(text);

    if (strchr(text, '\n') == NULL && !feof(stdin)) {
        printf("Oni-chan, it's too big!\n");
        return 0;
    }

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