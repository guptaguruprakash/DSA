#include <stdio.h>
#include <stdlib.h>
struct sll
{
    int data;
    struct sll *next;
};
struct sll *first, *last = NULL;
void insertbeg(int value);
void insertend(int value);
void insertpos(int value, int pos);
void deletebeg();
void deleteend();
void deletepos(int pos);
void search();
void display();
int main()
{
    int choice, value, pos, key;
    while (1)
    {
        printf("\nSingly Linked List Menu\n");
        printf("1. Insert at Beginning\n");
        printf("2. Insert at End\n");
        printf("3. Insert at Position\n");
        printf("4. Delete from Beginning\n");
        printf("5. Delete from End\n");
        printf("6. Delete from Position\n");
        printf("7. Search\n");
        printf("8. Display\n");
        printf("9. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            printf("Enter value to insert at beginning: ");
            scanf("%d", &value);
            insertbeg(value);
            break;
        case 2:
            printf("Enter value to insert at end: ");
            scanf("%d", &value);
            insertend(value);
            break;
        case 3:
            printf("Enter value to insert: ");
            scanf("%d", &value);
            printf("Enter position to insert: ");
            scanf("%d", &pos);
            insertpos(value, pos);
            break;
        case 4:
            deletebeg();
            break;
        case 5:
            deleteend();
            break;
        case 6:
            printf("Enter position to delete: ");
            scanf("%d", &pos);
            deletepos(pos);
            break;
        case 7:
            printf("Enter value to search: ");
            scanf("%d", &key);
            search(key);
            break;
        case 8:
            display();
            break;
        case 9:
            exit(0);
        default:
            printf("Invalid choice. Please try again.\n");
        }
    }
    return 0;
}
void insertbeg(int value)
{
    struct sll *newnode;
    newnode = (struct sll *)malloc(sizeof(struct sll));
    newnode->data = value;
    newnode->next = NULL;
    if (first == NULL)
    {
        first = last = newnode;
    }
    else
    {
        newnode->next = first;
        first = newnode;
    }
}
void insertend(int val)
{
    struct sll *newnode;
    newnode = (struct sll *)malloc(sizeof(struct sll));
    newnode->data = val;
    newnode->next = NULL;
    if (first == NULL)
    {
        first = last = newnode;
    }
    else
    {
        last->next = newnode;
        last = newnode;
    }
}
void insertpos(int value, int pos)
{
    struct sll *newnode;
    newnode = (struct sll *)malloc(sizeof(struct sll));
    newnode->data = value;
    newnode->next = NULL;
    int i;
    if (first == NULL)
    {
        first = last = newnode;
    }
    else
    {
        struct sll *temp = first;
        for (i = 1; i < pos - 1; i++)
        {
            temp = temp->next;
        }
        newnode->next = temp->next;
        temp->next = newnode;
    }
}
void deletebeg()
{
    struct sll *temp;
    if (first == NULL)
    {
        printf("List is empty");
    }
    if (first->next == NULL)
    {
        temp = first;
        first = last = NULL;
        free(temp);
    }
    else
    {
        temp = first;
        first = temp->next;
        free(temp);
    }
}
void deleteend()
{
    struct sll *temp;
    if (first == NULL)
    {
        printf("List is empty");
    }
    else if (first->next == NULL)
    {
        temp = first;
        first = last = NULL;
        free(temp);
    }
    else
    {
        temp = first;
        while (temp->next != last)
        {
            temp = temp->next;
        }
        last = temp;
        temp = temp->next;

        free(temp);
        last->next = NULL;
    }
}
void deletepos(int pos)
{
    int i;
    struct sll *temp, *tempp;
    if (first == NULL)
    {
        printf("List is empty");
    }
    else if (first->next == NULL || pos == 1)
    {
        deletebeg();
    }
    else
    {
        temp = first;
        for (i = 1; i < pos - 1; i++)
        {
            temp = temp->next;
        }
        if (temp->next == last)
        {
            deleteend();
        }
        else
        {
            tempp = temp->next;
            temp->next = tempp->next;
            free(tempp);
        }
    }
}
void search(int key)
{
    struct sll *temp;
    int flag = 0;
    if (first == NULL)
        printf("EMPTY LIST!\n");
    else
    {
        temp = first;
        while (temp != NULL)
        {
            if (temp->data == key)
            {
                printf("Element Found!\n");
                flag = 1;
            }
            temp = temp->next;
        }
        if (flag == 0)
            printf("SEARCH UNSUCCESSFUL!\n");
    }
}
void display()
{
    struct sll *temp;
    if(first == NULL)
        printf("EMPTY LIST!\n");
    else
    {
        temp = first;
        while(temp != NULL)
        {
            printf("%d -> ",temp->data);
            temp = temp->next;
        }
        printf("NULL\n");
    }
}