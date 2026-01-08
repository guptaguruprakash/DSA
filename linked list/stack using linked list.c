#include<stdio.h>
#include<stdlib.h>
struct stack 
{
    int data;
    struct stack *next;
};
struct stak *top=NULL;
int isempty(struct stack *ptr)
{
    if(top==NULL)
    {
        return 1;
    }
    else 
    {
        return 0;
    }
}
int isfull(struct stack *ptr)
{
    struct stack *n=(struct stack *)malloc(sizeof(struct stack));
    if(n==NULL)
    {
        return 1;
    }
    else 
    {
        return 0;
    }
}
void push (struct stack *sp,int val)
{
    if(isfull(sp))
    {
        printf("Stack overflow");
    }
    else
    {
        struct stack *n=(struct stack *)malloc(sizeof(struct stack));
        n->data=val;
        n->next=top;
        top=n;
    }
}

int pop(struct stack *sp)
{
    int x;
    if(isempty(sp))
    {
        printf("Stack underflow");
    }
    else
    {
        struct stack *temp=top;
        top=temp->next;
        x=temp->data;
        free(temp);
        return x;
    }
}
int display()
{
    struct stack *temp;
    
        temp = top;
        while(temp != NULL)
        {
            printf("%d -> ",temp->data);
            temp = temp->next;
        }
        printf("NULL\n");
}
int main()
{
   push(top,4);
   display(top);


    return 0;

}
