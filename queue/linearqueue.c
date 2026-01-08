#include<stdio.h>
#include<stdlib.h>
#define max 4

struct queue 
{
    int rear;
    int front;
    int *data;
};
int isfull(struct queue *);
int isempty(struct queue *);
void enqueue(struct queue *,int);
int dequeue(struct queue *);
int main()
{
    struct queue *q =(struct queue *)malloc(sizeof(struct queue));
    q->data=(int *)malloc(max*sizeof(int));
    q->rear=-1;
    q->front=0;
    int ch,val;
    while(1)
    {
        printf("\n1.Enqueue the element\n");
        printf("2.Dequeu the element\n");
        printf("3.Check the status\n");
        printf("4.Reset the status\n");
        printf("5.Exit\n");
        printf("Enter your choice:");
        scanf("%d",&ch);
        switch (ch)
        {
        case 1:
           printf("Enter the element");
           scanf("%d",&val);
           enqueue(q,val);
            break;
        case 2:
            val=dequeue(q);
            if(val!=-1)
            {
            printf("Dequeue:%d",val);
            }
            break;
        case 3:
           if(isempty(q))
           {
            printf("\nQueue is empty\n");

           }
           else if(isfull(q))
           {
            printf("\nQueue is full\n");
           }
           else 
           {
            printf("Queue has %d element",q->rear-q->front+1);
           }

            break;
        case 4:
           q->front=0;
           q->rear=-1;
           printf("\n Queue is reset");
            break;
        case 5:
           return 0;
           break;
        default:
        printf("\nInvalid choice");
            break;
        }

    }

}
int isfull(struct queue *q)
{
    return q->rear==max-1;
}
int isempty(struct queue *q)
{
    return q->front>q->rear;
}
void enqueue(struct queue *q,int val)
{
    if(isfull(q))
    {
        printf("Queue is full");
    }
    else{
        q->rear++;
        q->data[q->rear]=val;
        printf("%d is enqueued",val);
    }
}
int dequeue(struct queue *q)
{
    int val;
    if(isempty(q))
    {
        printf("Queue is empty");
        return -1;

    }
    else
    {
        val=q->data[q->front];
        q->front++;
        return val;
    }
}