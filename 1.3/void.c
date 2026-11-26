#include "void.h"
#include <stdio.h>
#include <ctype.h>


// ==================== STACK ====================

#include "void.h"
#include <stdio.h>
#include <ctype.h>
#include <stdbool.h>
//Тут я хотів реалізувати динамічну зміну массиву, але не вийшло, а видаляти змінні не хочу, щоб воно не поламало щось

static int queue[SIZE];
static int front = 0;
static int rear = 0;
static int count = 0;
static bool queue_full_warned = false;
static bool queue_empty_warned = false;

void to_lower(char str[]) {
    for (int i = 0; str[i] != '\0'; i++) {
        str[i] = tolower((unsigned char)str[i]);
    }
}

void removeSpaces(char str[]) {
    int j = 0;

    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] != ' ') {
            str[j] = str[i];
            j++;
        }
    }

    str[j] = '\0';
}


//Вся нижня частина від Джеміні, тому тут є не використані шматки коду, оскільки тут обща фігня для усіх методів

// Додавання елемента
// ==================== STACK ====================

static int stack[SIZE];
static int top = -1;
static bool stack_full_warned = false;
static bool stack_empty_warned = false;

// Додавання елемента
void push(int value) {
    if (top == SIZE - 1) {
        if (!stack_full_warned) {
            printf("Stack is full!\n");
            stack_full_warned = true;
        }
        return;
    }

    stack[++top] = value;
    stack_empty_warned = false;
}

// Видалення елемента
int pop(void) {
    if (top == -1) {
        if (!stack_empty_warned) {
            printf("Stack is empty!\n");
            stack_empty_warned = true;
        }
        return -1;
    }

    stack_full_warned = false;
    return stack[top--];
}

// Перегляд верхнього елемента
int stack_peek(void) {
    if (top == -1) {
        return -1;
    }

    return stack[top];
}


// ==================== QUEUE ====================

// Додавання елемента
void enqueue(int value) {
    if (count == SIZE) {
        if (!queue_full_warned) {
            printf("Queue is full!\n");
            queue_full_warned = true;
        }
        return;
    }

    queue[rear] = value;
    rear = (rear + 1) % SIZE;
    count++;
    queue_empty_warned = false;
}

// Видалення елемента
int dequeue(void) {
    if (count == 0) {
        if (!queue_empty_warned) {
            printf("Queue is empty!\n");
            queue_empty_warned = true;
        }
        return -1;
    }

    int value = queue[front];
    front = (front + 1) % SIZE;
    count--;
    queue_full_warned = false;

    return value;
}

// Перегляд першого елемента
int queue_peek(void) {
    if (count == 0) {
        return -1;
    }

    return queue[front];
}