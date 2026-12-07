#include "void.h"
#include <stdio.h>
#include <wctype.h>
#include <stdlib.h>

typedef struct Node {
    wchar_t value;
    struct Node *next;
} Node;

static Node *stack_top = NULL;
static Node *queue_front = NULL;
static Node *queue_rear = NULL;

void to_lower(wchar_t str[]) {
    for (int i = 0; str[i] != L'\0'; i++) {
        str[i] = towlower(str[i]);
    }
}

void removeSpaces(wchar_t str[]) {
    int j = 0;
    for (int i = 0; str[i] != L'\0'; i++) {
        if (str[i] != L' ') {
            str[j] = str[i];
            j++;
        }
    }
    str[j] = L'\0';
}

void push(wchar_t value) {
    Node *newNode = malloc(sizeof(Node));
    if (newNode == NULL) {
        wprintf(L"Недостатньо пам'яті!\n");
        return;
    }
    newNode->value = value;
    newNode->next = stack_top;
    stack_top = newNode;
}

int pop(void) {
    if (stack_top == NULL) {
        wprintf(L"Стек порожній!\n");
        return -1;
    }
    Node *temp = stack_top;
    wchar_t value = temp->value;
    stack_top = stack_top->next;
    free(temp);
    return value;
}

void enqueue(wchar_t value) {
    Node *newNode = malloc(sizeof(Node));
    if (newNode == NULL) {
        wprintf(L"Недостатньо пам'яті!\n");
        return;
    }
    newNode->value = value;
    newNode->next = NULL;

    if (queue_rear == NULL) {
        queue_front = newNode;
        queue_rear = newNode;
    } else {
        queue_rear->next = newNode;
        queue_rear = newNode;
    }
}

int dequeue(void) {
    if (queue_front == NULL) {
        wprintf(L"Черга порожня!\n");
        return -1;
    }
    Node *temp = queue_front;
    wchar_t value = temp->value;
    queue_front = queue_front->next;

    if (queue_front == NULL) {
        queue_rear = NULL;
    }

    free(temp);
    return value;
}