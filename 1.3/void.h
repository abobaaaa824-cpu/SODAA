#ifndef INC_1_3_VOID_H
#define INC_1_3_VOID_H

#define SIZE 255

void push(int value);
int pop(void);
int stack_peek(void);

void enqueue(int value);
int dequeue(void);
int queue_peek(void);

void to_lower(char str[]);
void removeSpaces(char str[]);

#endif