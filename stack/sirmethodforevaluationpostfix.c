#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
#include<ctype.h>
#include<string.h>
#include<math.h>
#define max 100
struct stack
{
    int top;
    float *val;
};
int isEmpty(struct stack *ptr)
{
    return ptr->top==-1;
}
int isFull(struct stack *ptr)
{
    return ptr->top==max-1;
}
void push(struct stack *ptr,float element)
{
    if(isFull(ptr))
    {
        printf("Stack overflow");
        exit(0);
    }
    else
    {
        ptr->val[++ptr->top]=element;
    }
}
float pop(struct stack *ptr)
{
    if(isEmpty(ptr))
    {
        printf("stack underflow");
        exit(0);
    }
    else
    {
        return ptr->val[ptr->top--];
    }
}
float evaluate(struct stack *sp,char *str)
{
    float val1,val2,result;
    
    char* token = strtok(str, " ");
    while (token != NULL)
    {
        if (isdigit(token[0]) || (token[0] == '-' && isdigit(token[1])))

        {
            push(sp,atof(token));
        }
        else
        {
            val1=pop(sp);
            val2=pop(sp);
            switch (token[0])
            {
            case '+': result=val2+val1; break;
            case '-': result=val2-val1; break;
            case '*': result=val2*val1; break;
            case '/': result=val2/val1; break;
            
            default:
            printf("Invalid Operator");
            return 0;
            }
            push(sp,result);
        }
        token=strtok(NULL," ");
    }
     return pop(sp);

}
int main()
{
    char postfix[100];
    float eval;
    printf("Enter the postfix:");
    fgets(postfix,sizeof(postfix),stdin);
    struct stack *sp=(struct stack *)malloc(sizeof(struct stack));
    sp->top=-1;
    sp->val=(float *)malloc(max*sizeof(float));
    eval=evaluate(sp,postfix);
    printf("%f",eval);
    return 0;
}