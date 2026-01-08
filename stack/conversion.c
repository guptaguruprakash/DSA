#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

#define max 100

struct stack {
    int top;
    char val[max]; // fixed: array of characters
};

int isEmpty(struct stack *ptr) {
    return ptr->top == -1;
}

int isFull(struct stack *ptr) {
    return ptr->top == max - 1;
}

void push(struct stack *ptr, char element) {
    if (isFull(ptr)) {
        printf("Stack overflow\n");
        exit(0);
    }
    ptr->val[++ptr->top] = element;
}

char pop(struct stack *ptr) {
    if (isEmpty(ptr)) {
        printf("Stack underflow\n");
        exit(0);
    }
    return ptr->val[ptr->top--];
}

char stacktop(struct stack *sp) {
    return sp->val[sp->top];
}

int precedence(char ch) {
    if (ch == '*' || ch == '/')
        return 3;
    else if (ch == '+' || ch == '-')
        return 2;
    else
        return 0;
}

char *inpos(char *infix) {
    struct stack *s = (struct stack *)malloc(sizeof(struct stack));
    s->top = -1;

    char *postfix = (char *)malloc(strlen(infix) + 1);
    postfix[0] = '\0';

    char temp[strlen(infix) + 1];
    strcpy(temp, infix);

    char *token = strtok(temp, " ");
    while (token != NULL) {
        if (isalnum(token[0])) {
            strcat(postfix, token);
            strcat(postfix, " ");
        }
        else if (strcmp(token, "(") == 0) {
            push(s, token[0]);
        }
        else if (strcmp(token, ")") == 0) {
            while (!isEmpty(s) && stacktop(s) != '(') {
                char op[2] = {pop(s), '\0'};
                strcat(postfix, op);
                strcat(postfix, " ");
            }
            pop(s); 
        }
        else { 
            while (!isEmpty(s) && precedence(token[0]) <= precedence(stacktop(s))) {
                char op[2] = {pop(s), '\0'};
                strcat(postfix, op);
                strcat(postfix, " ");
            }
            push(s, token[0]);
        }
        token = strtok(NULL, " ");
    }

    while (!isEmpty(s)) {
        char op[2] = {pop(s), '\0'};
        strcat(postfix, op);
        strcat(postfix, " ");
    }

    return postfix;
}

int main() {
    char infix[] = "( A + B  ) * C ";
    printf("Infix: %s\n", infix);
    printf("Postfix: %s\n", inpos(infix));
    return 0;
}
