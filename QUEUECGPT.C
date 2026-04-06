#include <stdio.h>
#include <conio.h>
#include <stdlib.h>

#define max 5

int queue[max];
int front = -1, rear = -1;

/* ---------- DYNAMIC QUEUE ---------- */
struct queued
{
    int no;
    struct queued *next;
};
struct queued *start = NULL;

/* ---------- SIMPLE QUEUE ---------- */

void reset()
{
    front = rear = -1;
}

void insert()
{
    int item;
    if (rear == max - 1)
        printf("Queue Overflow.\n");
    else
    {
        if (front == -1)
            front = 0;
        printf("Enter element: ");
        scanf("%d", &item);
        queue[++rear] = item;
    }
}

void deleteq()
{
    if (front == -1 || front > rear)
    {
        printf("Queue Underflow.\n");
        reset();
    }
    else
    {
        printf("Deleted: %d\n", queue[front++]);
    }
}

void display()
{
    int i;
    if (front == -1)
        printf("Queue is empty.\n");
    else
        for (i = front; i <= rear; i++)
            printf("%d\n", queue[i]);
}

/* ---------- CIRCULAR QUEUE ---------- */

void insertc()
{
    int item;
    if ((rear + 1) % max == front)
        printf("Queue Overflow.\n");
    else
    {
        printf("Enter element: ");
        scanf("%d", &item);
        if (front == -1)
            front = rear = 0;
        else
            rear = (rear + 1) % max;
        queue[rear] = item;
    }
}

void deletec()
{
    if (front == -1)
        printf("Queue Underflow.\n");
    else
    {
        printf("Deleted: %d\n", queue[front]);
        if (front == rear)
            reset();
        else
            front = (front + 1) % max;
    }
}

void displayc()
{
    int i;
    if (front == -1)
        printf("Queue is empty.\n");
    else
    {
        i = front;
        while (i != rear)
        {
            printf("%d\n", queue[i]);
            i = (i + 1) % max;
        }
        printf("%d\n", queue[rear]);
    }
}

/* ---------- DEQUE ---------- */

void insertf()
{
    int item;
    if (front == 0)
        printf("Queue Overflow.\n");
    else
    {
        if (front == -1)
            front = rear = 0;
        else
            front--;
        printf("Enter element: ");
        scanf("%d", &item);
        queue[front] = item;
    }
}

void insertr()
{
    int item;
    if (rear == max - 1)
        printf("Queue Overflow.\n");
    else
    {
        if (front == -1)
            front = 0;
        printf("Enter element: ");
        scanf("%d", &item);
        queue[++rear] = item;
    }
}

void deletef()
{
    if (front == -1)
        printf("Queue Underflow.\n");
    else
    {
        printf("Deleted: %d\n", queue[front]);
        if (front == rear)
            reset();
        else
            front++;
    }
}

void deleter()
{
    if (rear == -1)
        printf("Queue Underflow.\n");
    else
    {
        printf("Deleted: %d\n", queue[rear]);
        if (front == rear)
            reset();
        else
            rear--;
    }
}

void displaydq()
{
    int i;
    if (front == -1)
        printf("Queue is empty.\n");
    else
        for (i = front; i <= rear; i++)
            printf("%d\n", queue[i]);
}

/* ---------- DYNAMIC QUEUE ---------- */

void insertd()
{
    struct queued *p, *temp;
    p = (struct queued *)malloc(sizeof(struct queued));
    printf("Enter element: ");
    scanf("%d", &p->no);
    p->next = NULL;

    if (start == NULL)
        start = p;
    else
    {
        temp = start;
        while (temp->next != NULL)
            temp = temp->next;
        temp->next = p;
    }
}

void deleted()
{
    struct queued *temp;
    if (start == NULL)
        printf("Queue is empty.\n");
    else
    {
        temp = start;
        printf("Deleted: %d\n", temp->no);
        start = start->next;
        free(temp);
    }
}

void displayd()
{
    struct queued *temp = start;
    if (temp == NULL)
        printf("Queue is empty.\n");
    else
        while (temp != NULL)
        {
            printf("%d\n", temp->no);
            temp = temp->next;
        }
}

/* ---------- MAIN MENU ---------- */

void main()
{
    int ch, op;
    clrscr();

    while (1)
    {
        printf("\n1.Simple Queue\n2.Circular Queue\n3.Deque\n4.Dynamic Queue\n5.Exit\n");
        printf("Enter choice: ");
        scanf("%d", &ch);
        reset();

        if (ch == 5)
            exit(0);

        do
        {
            printf("\n1.Insert\n2.Delete\n3.Display\n4.Back\n");
            printf("Enter option: ");
            scanf("%d", &op);

            switch (ch)
            {
            case 1:
                if (op == 1) insert();
                else if (op == 2) deleteq();
                else if (op == 3) display();
                break;

            case 2:
                if (op == 1) insertc();
                else if (op == 2) deletec();
                else if (op == 3) displayc();
                break;

            case 3:
                if (op == 1) insertr();
                else if (op == 2) deletef();
                else if (op == 3) displaydq();
                break;

            case 4:
                if (op == 1) insertd();
                else if (op == 2) deleted();
                else if (op == 3) displayd();
                break;
            }
        } while (op != 4);
    }
}
