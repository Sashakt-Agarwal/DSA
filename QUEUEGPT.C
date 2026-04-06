#include <stdio.h>
#include <conio.h>
#include <stdlib.h>

#define MAX 5

/* ================= STATIC QUEUE ================= */
int queue[MAX];
int front = -1, rear = -1;

/* ================= DYNAMIC SIMPLE QUEUE ================= */
struct queued
{
    int no;
    struct queued *next;
};
struct queued *start = NULL;

/* ================= PRIORITY QUEUE (LINKED LIST) ================= */
struct pnode
{
    int data;
    int priority;
    struct pnode *next;
};
struct pnode *pfront = NULL;

/* ================= RESET ================= */
void reset()
{
    front = rear = -1;
}

/* ================= STATIC SIMPLE QUEUE ================= */
void insert()
{
    int item;
    if (rear == MAX - 1)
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

/* ================= STATIC DEQUEUE ================= */
void insertr()
{
    insert();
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

    printf("Deleted from rear: %d\n", queue[rear--]);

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

/* ================= STATIC CIRCULAR QUEUE ================= */
void insertc()
{
    int item;
    if ((rear + 1) % MAX == front)
    {
        printf("Queue Overflow\n");
        return;
    }

    printf("Enter element: ");
    scanf("%d", &item);

    if (front == -1)
        front = rear = 0;
    else
        rear = (rear + 1) % MAX;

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
        front = (front + 1) % MAX;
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
        i = (i + 1) % MAX;
    }
    printf("\n");
}

/* ================= DYNAMIC SIMPLE QUEUE ================= */
void insertd()
{
    struct queued *p, *temp;
    p = (struct queued *)malloc(sizeof(struct queued));

    if (p == NULL)
    {
        printf("Memory not available\n");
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

int deleted()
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

/* ================= PRIORITY QUEUE (LINKED LIST) ================= */
void insertpd()
{
    struct pnode *newnode, *temp;

    newnode = (struct pnode *)malloc(sizeof(struct pnode));
    if (newnode == NULL)
    {
        printf("Memory not available\n");
        return;
    }

    printf("Enter element: ");
    scanf("%d", &newnode->data);
    printf("Enter priority (lower value = higher priority): ");
    scanf("%d", &newnode->priority);

    newnode->next = NULL;

    if (pfront == NULL || newnode->priority < pfront->priority)
    {
        newnode->next = pfront;
        pfront = newnode;
    }
    else
    {
        temp = pfront;
        while (temp->next != NULL &&
               temp->next->priority <= newnode->priority)
            temp = temp->next;

        newnode->next = temp->next;
        temp->next = newnode;
    }
}

void deletepd()
{
    struct pnode *temp;

    if (pfront == NULL)
    {
        printf("Priority Queue Underflow\n");
        return;
    }

    temp = pfront;
    pfront = pfront->next;
    printf("Deleted: %d (priority %d)\n", temp->data, temp->priority);
    free(temp);
}

void displaypd()
{
    struct pnode *temp = pfront;

    if (temp == NULL)
    {
        printf("Priority Queue Empty\n");
        return;
    }

    printf("Element  Priority\n");
    while (temp != NULL)
    {
        printf("%5d %8d\n", temp->data, temp->priority);
        temp = temp->next;
    }
}

/* ================= MAIN ================= */
void main()
{
    int ch, ch1, ch2, cho1, cho2, p;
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
            scanf("%d", &cho1);
            if (cho1 == 1) insert();
            else if (cho1 == 2) deleteq();
            else if (cho1 == 3) display();
            else goto label2;
            goto label21;

        case 2:
label22:
            printf("\n1.Insert Rear\n2.Insert Front\n3.Delete Rear\n4.Delete Front\n5.Display\n6.Back\nChoice: ");
            scanf("%d", &cho1);
            if (cho1 == 1) insertr();
            else if (cho1 == 2) insertf();
            else if (cho1 == 3) deleter();
            else if (cho1 == 4) deletef();
            else if (cho1 == 5) displayrf();
            else goto label2;
            goto label22;

        case 3:
label23:
            printf("\n1.Insert\n2.Delete\n3.Display\n4.Back\nChoice: ");
            scanf("%d", &cho1);
            if (cho1 == 1) insertc();
            else if (cho1 == 2) deletec();
            else if (cho1 == 3) displayc();
            else goto label2;
            goto label23;

        case 4:
            goto label1;
        }
        break;

    case 2:
label3:
        printf("\n1.Dynamic Simple Queue\n2.Priority Queue\n3.Back\nChoice: ");
        scanf("%d", &ch2);

        if (ch2 == 1)
        {
label31:
            printf("\n1.Insert\n2.Delete\n3.Display\n4.Back\nChoice: ");
            scanf("%d", &cho2);
            if (cho2 == 1) insertd();
            else if (cho2 == 2)
            {
                p = deleted();
                if (p != -1)
                    printf("Deleted: %d\n", p);
                else
                    printf("Queue Empty\n");
            }
            else if (cho2 == 3) displayd();
            else goto label3;
            goto label31;
        }
        else if (ch2 == 2)
        {
label32:
            printf("\n1.Insert\n2.Delete\n3.Display\n4.Back\nChoice: ");
            scanf("%d", &cho2);
            if (cho2 == 1) insertpd();
            else if (cho2 == 2) deletepd();
            else if (cho2 == 3) displaypd();
            else goto label3;
            goto label32;
        }
        else
            goto label1;

    case 3:
        exit(0);
    }

    getch();
}
