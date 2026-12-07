#ifndef INC_1_3_VOID_H
#define INC_1_3_VOID_H

#include <wchar.h>

#define MAX_SIZE 255

void push(wchar_t value);
int pop(void);

void enqueue(wchar_t value);
int dequeue(void);

void to_lower(wchar_t str[]);
void removeSpaces(wchar_t str[]);

#endif