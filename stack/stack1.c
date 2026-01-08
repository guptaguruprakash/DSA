#include <conio.h>
#include <stdlib.h>
#include <stdio.h>

struct stack {
    int size;
    int tos;
    int *arr;
};

int isEmpty(struct stack *);
int isFull(struct stack *);

int main() {
    struct stack *s = (struct stack *)malloc(sizeof(struct stack)); // Allocate memory for the struct
    if (s == NULL) {
        printf("Memory allocation failed.\n");
        return 1;
    }

    s->size = 5;
    s->tos = -1;
    s->arr = (int *)malloc(s->size * sizeof(int));
    if (s->arr == NULL) {
        printf("Memory allocation for array failed.\n");
        free(s); // Free previously allocated memory
        return 1;
    }

    if (isEmpty(s)) {
        printf("Stack is empty\n");
    } else {
        printf("Stack is not empty\n");
    }

    // Free allocated memory
    free(s->arr);
    free(s);

    getch();
    return 0;
}

int isEmpty(struct stack *s) {
    return s->tos == -1;
}

int isFull(struct stack *s) {
    return s->tos == s->size - 1;
}
