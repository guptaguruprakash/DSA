#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <ctype.h>
#include <string.h>
#define size 10
struct stack
{
    int tos;
    float arr[size];
};
int isEmpty(struct stack *ptr)
{
    return ptr->tos == -1;
}

int isFull(struct stack *ptr)
{
    return ptr->tos == size - 1;
}

void push(struct stack *ptr, int val)
{
    if (isFull(ptr))
    {
        printf("Stack Overflow! Cannot push %c to the stack\n", val);
    }
    else
    {
        ptr->tos++;
        ptr->arr[ptr->tos] = val;
    }
}

int pop(struct stack *ptr)
{
    if (isEmpty(ptr))
    {
        printf("Stack Underflow! Cannot pop from the stack\n");
        return -1;
    }
    else
    {
        char val = ptr->arr[ptr->tos];
        ptr->tos--;
        return val;
    }
}

int isOperator(char ch)
{
    return (ch == '*' || ch == '+' || ch == '-' || ch == '/');
}
float evaluate(struct stack *, char* );
int main()
{
    char *postfix;
    printf("Enter the postfix:");
    scanf("%s",postfix);
    float result;
    struct stack *sp = (struct stack *)malloc(sizeof(struct stack));
    sp->tos = -1;
    result = evaluate(sp, postfix);
    printf("%f", result);

}
float evaluate(struct stack *s, char *postfix)
{
    int i = 0;
    float val1, val2;
    float result;

    while (postfix[i] != '\0')
    {
        if (!isOperator(postfix[i]))
        {
            push(s, postfix[i]-'0');
            
        }
        else
        {
            val1 = pop(s);
            val2 = pop(s);
            switch (postfix[i])
            {
            case '^':
                result = pow(val2, val1);
                break;
            case '+':
                result = val2 + val1;
                break;
            case '-':
                result = val2 - val1;
                break;
            case '/':
                result = val2 / val1;
                break;
            case '*':
                result = val2 * val1;
                break;

            default:
                break;
            }
            
            push(s, result);
        }
        i++;
    }
    return pop(s);
}
