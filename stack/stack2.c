#include<stdio.h>
#include<stdlib.h>
struct stack{
    int size;
    int tos;
    int *arr;
};
int isEmpty(struct stack *);
int isFull(struct stack *);
void push(struct stack *, int);
int pop(struct stack *);

int main()
{
    struct stack *s = (struct stack *)malloc(sizeof(struct stack)) ;
    int ch,val;
    s->size=5;
    s->tos=-1;
    s->arr=(int *)malloc(s->size*sizeof(int));
    while(1)
    {
        printf("\n1.Push the element:\n");
        printf("2.Pop the element:\n");
        printf("3.Check the status\n");
        printf("4.Exit\n");
        printf("Enter your choice\n");
        scanf("%d",&ch);
        switch (ch)
        {
        case 1:
            printf("Enter the element");
            scanf("%d",&val);
            push(s,val);
            break;
         case 2:
            val =pop(s);
            if(val!=-1){
            printf("\nPopped:%d\n",val);
            }
            break;
        case 3:
             if (isEmpty(s))
                    printf("Stack is empty\n");
                else if (isFull(s))
                    printf("Stack is full\n");
                else
                    printf("Stack has %d elements\n", s->tos + 1);
            break;
         case 4:
            /* code */
            return 0;
            break;   
        
        default:
          printf("Invalid");
            break;
        }
    }
    return 0;
}
int isEmpty(struct stack *s)
{ 
    return s->tos==-1;

}
int isFull(struct stack *s)
{ 
    return s->tos==s->size-1;
}
void push(struct stack *s,int val)
{
    if(isFull(s))
    {
        printf("\nStack overflow\n");
    }
    else{
     s->tos++;
     s->arr[s->tos]=val;
     printf("popped:%d",val);
    }
}
int pop(struct stack *s)
{
    if(isEmpty(s))
    {
        printf("\nStack underflow\n");
        return -1;
    }
    else
    {
        int val=s->arr[s->tos];
        s->tos--;
        return val;
    }
}