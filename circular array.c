#include <stdio.h>
#include <stdlib.h>

#define MAXSIZE 5

int queue[MAXSIZE];
int front = -1, rear = -1;

void insert(int item)
{
    if ((rear + 1) % MAXSIZE == front)
    {
        printf("\nQueue Overflow\n");
        return;
    }

    if (front == -1 && rear == -1)
    {
        front = rear = 0;
    }
    else
    {
        rear = (rear + 1) % MAXSIZE;
    }

    queue[rear] = item;
}

void delete()
{
    if (front == -1 && rear == -1)
    {
        printf("\nQueue Underflow\n");
        return;
    }

    printf("\nDeleted Element = %d\n", queue[front]);

    if (front == rear)
    {
        front = rear = -1;
    }
    else
    {
        front = (front + 1) % MAXSIZE;
    }
}

void display()
{
    int i;

    if (front == -1 && rear == -1)
    {
        printf("\nCircular Queue is Empty\n");
        return;
    }

    printf("\nCircular Queue Elements are:\n");

    if (front <= rear)
    {
        for (i = front; i <= rear; i++)
            printf("%d ", queue[i]);
    }
    else
    {
        for (i = front; i < MAXSIZE; i++)
            printf("%d ", queue[i]);

        for (i = 0; i <= rear; i++)
            printf("%d ", queue[i]);
    }

    printf("\n");
}

int main()
{
    int choice, item;

    while (1)
    {
        printf("\n----- Circular Queue Menu -----\n");
        printf("1. Insert\n");
        printf("2. Delete\n");
        printf("3. Display\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            printf("Enter element: ");
            scanf("%d", &item);
            insert(item);
            break;

        case 2:
            delete();
            break;

        case 3:
            display();
            break;

        case 4:
            exit(0);

        default:
            printf("Invalid Choice\n");
        }
    }

    return 0;
}
