#ifndef _STACK_H_
#define _STACK_H_
typedef struct Node
{
    int data;
    struct Node *next;
}Node;
extern Node *TOP;
extern int stack_size;

void push(int data);

int pop(void);

int empty(void);

int top(void);

int size(void);

#endif