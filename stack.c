#include "stack.h"
#include <stdlib.h>
#include <stdio.h>
Node *TOP = NULL;
int stack_size = 0;
void push(int data){
    Node *newNode = (Node*)malloc(sizeof(Node));
    if (newNode == NULL) return;
    newNode -> data = data;
    //연결하기
    newNode -> next = TOP;
    TOP = newNode;
    stack_size ++;
}
int pop(void){
    if (TOP == NULL) return -1;
    int temp;
    temp = TOP -> data;
    Node *delNode = TOP;
    TOP = delNode -> next;
    free(delNode);
    stack_size --;
    return temp;
}
//비어있는 지 확인
int empty(void){
    if(TOP == NULL) return 1;
    else return 0;
}

int top(void){
    if(TOP == NULL) return -1;
    return TOP -> data;
}
int size(void){
    return stack_size;
}
