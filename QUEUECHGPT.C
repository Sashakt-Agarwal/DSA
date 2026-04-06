#include <stdio.h>
#include <conio.h>
#include <stdlib.h>

#define max 5

int queue[max];
int front = -1, rear = -1;

/* ---------- Dynamic Queue ---------- */
struct queued
{
    int no;
    struct queued *next;
};
struct queued *start = NULL;

/* ---------- Reset ---------- */
void reset()
{
    front = rear = -1;
}

/* ---------- Simple Queue ---------- */
void insert()
{
    int item;
    if (rear == max - 1)
    {
        printf("Queue Overflow\n");
        return;
    }

    if (front == -1)
        front = 0;

    printf("Enter element: ");
    scanf("%d", &item);
    queue[++rear] = item;
}

void deleteq()
{
    if (front == -1 || front > rear)
    {
        printf("Queue Underflow\n");
        return;
    }

    printf("Deleted element: %d\n", queue[front++]);

    if (front > rear)
        front = rear = -1;
}

void display()
{
    int i;
    if (front == -1)
    {
        printf("Queue is Empty\n");
        return;
    }

    for (i = front; i <= rear; i++)
        printf("%d ", queue[i]);
    printf("\n");
}

/* ---------- Circular Queue ---------- */
void insertc()
{
    int item;
    if ((rear + 1) % max == front)
    {
        printf("Queue Overflow\n");
        return;
    }

    printf("Enter element: ");
    scanf("%d", &item);

    if (front == -1)
        front = rear = 0;
    else
        rear = (rear + 1) % max;

    queue[rear] = item;
}

void deletec()
{
    if (front == -1)
    {
        printf("Queue Underflow\n");
        return;
    }

    printf("Deleted element: %d\n", queue[front]);

    if (front == rear)
        front = rear = -1;
    else
        front = (front + 1) % max;
}

void displayc()
{
    int i;
    if (front == -1)
    {
        printf("Queue is Empty\n");
        return;
    }

    i = front;
    while (1)
    {
        printf("%d ", queue[i]);
        if (i == rear)
            break;
        i = (i + 1) % max;
    }
    printf("\n");
}

/* ---------- DeQueue ---------- */
void insertr()
{
    insert();   /* same as simple queue rear insert */
}

void insertf()
{
    int item;
    if (front <= 0)
    {
        printf("Insertion from front not possible\n");
        return;
    }

    printf("Enter element: ");
    scanf("%d", &item);
    queue[--front] = item;
}

void deleter()
{
    if (front == -1)
    {
        printf("Queue Underflow\n");
        return;
    }

    printf("Deleted element from rear: %d\n", queue[rear--]);

    if (rear < front)
        front = rear = -1;
}

void deletef()
{
    deleteq();
}

void displayrf()
{
    display();
}

/* ---------- Dynamic Queue ---------- */
void insertd()
{
    struct queued *p, *temp;
    p = (struct queued *)malloc(sizeof(struct queued));

    if (p == NULL)
    {
        printf("Memory Not Available\n");
        return;
    }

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

int deletedq()
{
    struct queued *temp;
    int value;

    if (start == NULL)
        return -1;

    temp = start;
    value = temp->no;
    start = start->next;
    free(temp);
    return value;
}

void displayd()
{
    struct queued *temp = start;

    if (temp == NULL)
    {
        printf("Queue is Empty\n");
        return;
    }

    while (temp != NULL)
    {
        printf("%d ", temp->no);
        temp = temp->next;
    }
    printf("\n");
}

/* ---------- Main ---------- */
void main()
{
    int ch, ch1, cho;
    clrscr();

label1:
    printf("\n1.Static Queue\n2.Dynamic Queue\n3.Exit\nChoice: ");
    scanf("%d", &ch);
    reset();

    switch (ch)
    {
    case 1:
    label2:
        printf("\n1.Simple\n2.DeQueue\n3.Circular\n4.Back\nChoice: ");
        scanf("%d", &ch1);
        reset();

        switch (ch1)
        {
        case 1:
        label21:
            printf("\n1.Insert\n2.Delete\n3.Display\n4.Back\nChoice: ");
            scanf("%d", &cho);
            if (cho == 1) insert();
            else if (cho == 2) deleteq();
            else if (cho == 3) display();
            else goto label2;
            goto label21;

        case 2:
        label22:
            printf("\n1.Insert Rear\n2.Insert Front\n3.Delete Rear\n4.Delete Front\n5.Display\n6.Back\nChoice: ");
            scanf("%d", &cho);
            if (cho == 1) insertr();
            else if (cho == 2) insertf();
            else if (cho == 3) deleter();
            else if (cho == 4) deletef();
            else if (cho == 5) displayrf();
            else goto label2;
            goto label22;

        case 3:
        label23:
            printf("\n1.Insert\n2.Delete\n3.Display\n4.Back\nChoice: ");
            scanf("%d", &cho);
            if (cho == 1) insertc();
            else if (cho == 2) deletec();
            else if (cho == 3) displayc();
            else goto label2;
            goto label23;

        case 4:
            goto label1;
        }
        break;

    case 2:
    label3:
        printf("\n1.Insert\n2.Delete\n3.Display\n4.Back\nChoice: ");
        scanf("%d", &cho);
        if (cho == 1) insertd();
        else if (cho == 2)
        {
            int v = deletedq();
            if (v != -1)
                printf("Deleted: %d\n", v);
            else
                printf("Queue Empty\n");
        }
        else if (cho == 3) displayd();
        else goto label1;
        goto label3;

    case 3:
        exit(0);
    }
}
