#include <stdio.h>
#include <conio.h>

#define MAX 5

int queue[MAX];
int front = -1, rear = -1;

void insert()
{
    int item;

    if (rear == MAX - 1)
    {
        printf("\nQueue Overflow");
    }
    else
    {
        printf("\nEnter the element to insert: ");
        scanf("%d", &item);
        rear++;
        queue[rear] = item;
        printf("\nElement inserted successfully");
    }
}

void delete()
{
    if (front == rear)
    {
        printf("\nQueue Underflow");
    }
    else
    {
        front++;
        printf("\nDeleted element is: %d", queue[front]);
    }
}

void display()
{
    int i;

    if (front == rear)
    {
        printf("\nQueue is empty");
    }
    else
    {
        printf("\nQueue elements are: ");
        for (i = front + 1; i <= rear; i++)
        {
            printf("%d ", queue[i]);
        }
    }
}

void main()
{
    int choice;
    clrscr();

    do
    {
        printf("\n\n--- Queue Menu ---");
        printf("\n1. Enqueue");
        printf("\n2. Dequeue");
        printf("\n3. Display");
        printf("\n4. Exit");
        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1: insert(); break;
            case 2: delete(); break;
            case 3: display(); break;
            case 4: printf("\nExiting program"); break;
            default: printf("\nInvalid choice");
        }
    } while (choice != 4);

    getch();
}
