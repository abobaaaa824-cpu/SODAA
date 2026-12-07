#include "void.h"
#include <stdio.h>
#include <wctype.h>

static wchar_t queue[MAX_SIZE];
static int front = 0;
static int rear = 0;
static int count = 0;

static wchar_t stack[MAX_SIZE];
static int top = -1;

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
    if (top == MAX_SIZE - 1) {
        wprintf(L"Стек переповнений!\n");
        return;
    }
    stack[++top] = value;
}

int pop(void) {
    if (top == -1) {
        wprintf(L"Стек порожній!\n");
        return -1;
    }
    return stack[top--];
}

void enqueue(wchar_t value) {
    if (count == MAX_SIZE) {
        wprintf(L"Черга переповнена!\n");
        return;
    }
    queue[rear] = value;
    rear = (rear + 1) % MAX_SIZE;
    count++;
}

int dequeue(void) {
    if (count == 0) {
        wprintf(L"Черга порожня!\n");
        return -1;
    }
    wchar_t value = queue[front];
    front = (front + 1) % MAX_SIZE;
    count--;
    return value;
}