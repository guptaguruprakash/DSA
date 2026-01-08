#include <stdio.h>
#include <stdlib.h>

struct stack {
    int data;
    struct stack *next;
};

struct stack *top = NULL;

int isempty() {
    return (top == NULL);
}

int isfull() {
    struct stack *n = (struct stack *)malloc(sizeof(struct stack));
    if (n == NULL) {
        return 1;
    } else {
        free(n);
        return 0;
    }
}

void push(int val) {
    if (isfull()) {
        printf("Stack overflow\n");
    } else {
        struct stack *n = (struct stack *)malloc(sizeof(struct stack));
        n->data = val;
        n->next = top;
        top = n;
    }
}

int pop() {
    if (isempty()) {
        printf("Stack underflow\n");
        
    } else {
        struct stack *temp = top;
        int x = temp->data;
        top = temp->next;
        free(temp);
        return x;
    }
}

void display() {
    struct stack *temp = top;
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main() {
    push(4);
    push(15);
    push(8);
    push(15);
    push(4);
    display();

    printf("Popped: %d\n", pop());
    printf("Popped: %d\n", pop());
    printf("Popped: %d\n", pop());
    display();

    return 0;
}
