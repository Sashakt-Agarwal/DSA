#include <stdio.h>
#include <conio.h>
#include<stdlib.h>
#define max 5
int queue[max];
int front=-1,rear=-1;

struct queued
{
int no;
struct queued *next;
}
*start=NULL;

struct pnode
{
    int data;
    int priority;
    struct pnode *next;
}
*pfront = NULL;

void reset()
{
    front = rear = -1;
}

//Static Implementation

//Static Simple Queue

 void insert()
{
    int item;

    if (rear == max - 1)

    {
	printf("Queue Overflow.\n");
    }
    else
    {
	printf("Enter the element to insert: \n");
	scanf("%d", &item);
	rear=rear+1;
	queue[rear] = item;
	printf("Element inserted successfully.\n");
    }
}
void delete()
{
    if (front == rear)
    {
	printf("Queue Underflow.\n");
    }
    else
    {
	front=front+1;
	printf("Deleted element is: %d\n", queue[front]);
    }
}

void display()
{
    int i;

    if (front == rear)
    {
	printf("Queue is empty.\n");
    }
    else
    {
	printf("Queue elements are: \n");
	for (i = front + 1; i <= rear; i++)
	{
	    printf("%d\n", queue[i]);
	}
    }
}

//Static Double-Ended Queue

void insertr()
{
    int item;
    if (rear == max - 1)
    {
	printf("Queue Overflow.\n");
    }
    else
    {
	printf("Enter the element to insert: \n");
	scanf("%d", &item);
	rear=rear+1;
	queue[rear] = item;
	printf("Element inserted successfully.\n");
    }
}

void insertf()
{
   int item;
   if(front==-1)
   {
   printf("Queue is full.\n");
   }
   else
   {
    printf("Enter the element to insert: \n");
    scanf("%d", &item);
   
    queue[front]=item;
 front=front-1;
   }
}

void deleter()
{
    if (rear == front)
 {
	printf("Queue Underflow.\n");
    }
 else
{
        
	printf("Deleted element from rear: %d\n",queue[rear]);
	rear=rear-1;
    }
}

void deletef()
{
    if (front == rear)
    {
	printf("Queue Underflow.\n");
    }
    else
    {
	front=front+1;
	printf("Deleted element is: %d\n", queue[front]);
    }
}


void displayrf()
{
    int i;

    if (front == rear)
    {
	printf("Queue is empty.\n");
    }
    else
    {
	printf("Queue elements are: \n");
	for (i = front + 1; i <= rear; i++)
	{
	    printf("%d\n", queue[i]);
	}
    }
}

//Static Circular Queue

void insertc()
{
    int item;
    if((rear+1)%max==front)
{
printf("Queue Overflow.\n");
}
else
{
printf("Enter element to be inserted.");
scanf("%d",&item);
if(front==-1)
{
front=0;
rear=0;
}
else
{
rear=(rear+1)%max;
}
queue[rear]=item;
}
}
void deletec()
{
     int value;
    if (front == -1)
    {
	printf("Queue Underflow.\n");
    }
    else
    {
    value=queue[front];
    if(front==rear)
    {
    front=-1;
    rear=-1;
    }
    else
    {
    front=(front+1)%max;
    }
    printf("Deleted element is: %d\n", value);
    }
}

void displayc()
{
    int i;

    if (front == -1)
    {
	printf("Queue is empty.\n");
    }
else
{
	printf("Queue elements are: \n");
	for (i = front; i != rear; i=(i+1)%max)
	{
	    printf("%d\n", queue[i]);
	}
     printf("%d\n",queue[i]);
}
}


//Dynamic Implementation

//Dynamic Simple Queue

void insertd()
{
 struct queued *p,*temp;
 temp=start;
 p=(struct queued*)malloc(sizeof(struct queued));
 printf("Enter item to be inserted.\n");
 scanf("%d",&p->no);
 p->next=NULL;
 if(start==NULL)
 {
  start=p;
 }
 else
 {
 while(temp->next!=NULL)
 {
  temp=temp->next;
 }
 temp->next=p;
 }
}

int deleted()
{
struct queued *temp;
int value;
if(start==NULL)
{
printf("Queue is empty.\n");
return 0;
}
else
{
temp=start;
value=temp->no;
start=start->next;
free(temp);
}
return value;
}

void displayd()
{
    struct queued *temp;

    if (start == NULL)
    {
	printf("Queue is empty.\n");
    }
else
{
    temp = start;
    printf("Queue elements are:\n");

    while (temp != NULL)
    {
	printf("%d\n", temp->no);
	temp = temp->next;
    }
}
}

//Dynamic Dequeue
void insertrd()
{
struct queued *p,*temp;
 temp=start;
 p=(struct queued*)malloc(sizeof(struct queued));
 printf("Enter item to be inserted.\n");
 scanf("%d",&p->no);
 p->next=NULL;
 if(start==NULL)
 {
  start=p;
 }
 else
 {
 while(temp->next!=NULL)
 {
  temp=temp->next;
 }
 temp->next=p;
 }
}

void insertfd()
{
    struct queued *p;

    p = (struct queued*)malloc(sizeof(struct queued));
    if(p == NULL)
    {
        printf("Memory not available\n");
        return;
    }

    printf("Enter item to be inserted.\n");
    scanf("%d",&p->no);

    /* insert at front */
    p->next = start;
    start = p;
}


void deleterd()
{
    struct queued *temp, *prev;

    if(start == NULL)
    {
        printf("Queue is empty.\n");
        return;
    }

    /* only one node */
    if(start->next == NULL)
    {
        printf("Deleted element: %d\n", start->no);
        free(start);
        start = NULL;
        return;
    }

    prev = start;
    temp = start->next;

    while(temp->next != NULL)
    {
        prev = temp;
        temp = temp->next;
    }

    printf("Deleted element: %d\n", temp->no);
    prev->next = NULL;
    free(temp);
}

void deletefd()
{
struct queued *temp;
int value;
if(start==NULL)
{
printf("Queue is empty.\n");
}
else
{
temp=start;
value=temp->no;
start=start->next;
free(temp);
printf("Deleted Element is:%d",value);
}
}

void displayrfd()
{
 struct queued *temp;

    if (start == NULL)
    {
	printf("Queue is empty.\n");
    }
else
{
    temp = start;
    printf("Queue elements are:\n");

    while (temp != NULL)
    {
	printf("%d\n", temp->no);
	temp = temp->next;
    }
}
}

//Dynamic Cirqueue

void insertcd()
{
int item;
 struct queued *p,*temp;
 temp=malloc(sizeof(struct queued));
 printf("Enter item to be inserted.\n");
 scanf("%d",&item);
 temp->no=item;
 temp->next=start;
 if(start==NULL)
 {
  start=temp;
temp->next=start;
 }
 else
 {
 p=start->next;
while(p->next!=start)
{
p=p->next;
 }
p->next=temp;
}
}

int deletecd()
{
struct queued *temp,*p;
int value;
if(start==NULL)
{
printf("Linked List is empty.\n");
return -1;
}
else if(start->next==start)
{
value=start->no;
free(start);
start=NULL;
return value;
}
else
{
p=start;
while(p->next!=start)
{
p=p->next;
}
temp=start;
value=temp->no;
p->next=start->next;
start=start->next;
free(temp);
return value;
}
}

void displaycd()
{
 struct queued *temp;

    if (start == NULL)
    {
	printf("Linked List is empty.\n");
    }
else
{
    temp = start;
    printf("Linked list elements are:\n");
    printf("%d\n", temp->no);
    temp = temp->next;
    while (temp != start)
    {
	printf("%d\n", temp->no);
	temp = temp->next;
    }
}

}

//Dynamic Priority Queue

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
    printf("Enter priority: ");
    scanf("%d", &newnode->priority);
    if (pfront == NULL || newnode->priority < pfront->priority)
    {
        newnode->next = pfront;
        pfront = newnode;
    }
    else
    {
        temp = pfront;
        while (temp->next != NULL && temp->next->priority <= newnode->priority)
        {
            temp = temp->next;
        }
        newnode->next = temp->next;
        temp->next = newnode;
    }
    printf("Element inserted\n");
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
    printf("Deleted element: %d (priority %d)\n",temp->data, temp->priority);
    free(temp);
}

 void displaypd()
{
    struct pnode *temp;
    if (pfront == NULL)
    {
        printf("Priority Queue is Empty\n");
        return;
    }
    printf("Element  Priority\n");
    temp = pfront;
    while (temp != NULL)
    {
        printf("%5d %8d\n", temp->data, temp->priority);
        temp = temp->next;
    }
}

// Applications 

void sortqueue_asc()
{
int i, j, temp;
    if(front == rear)
    {
        printf("Queue is empty.\n");
        return;
    }

    for(i = front + 1; i < rear; i++)
    {
        for(j = front + 1; j < rear - (i - (front + 1)); j++)
        {
            if(queue[j] > queue[j + 1])   /* ascending */
            {
                temp = queue[j];
                queue[j] = queue[j + 1];
                queue[j + 1] = temp;
	    }
	}
    }
    printf("Queue sorted in ascending order.\n");
    display();
}

void sortqueue_desc()
{
int i, j, temp;
    if(front == rear)
    {
	printf("Queue is empty.\n");
	return;
    }

    for(i = front + 1; i < rear; i++)
    {
	for(j = front + 1; j < rear - (i - (front + 1)); j++)
	{
	    if(queue[j] < queue[j + 1])   /* descending */
	    {
		temp = queue[j];
		queue[j] = queue[j + 1];
		queue[j + 1] = temp;
	    }
	}
    }
    printf("Queue sorted in descending order.\n");
    display();
}

void display_first_last()
{
    if(front == rear)
    {
	printf("Queue is empty.\n");
    }
    else
    {
	printf("First element: %d\n", queue[front + 1]);
	printf("Last element: %d\n", queue[rear]);
    }
}

void search()
{
    if(front == rear)
    {
	printf("Queue is empty.\n");
    }
    else
    {
int n,i;
printf("Enter item to be searched.\n");
scanf("%d",&n);
for(i=front+1;i<=rear;i++)
{

}
}
}

//Main Function

void main()
{
    int ch,ch1,ch2,ch3,p,cho1,cho2;
    clrscr();
    label1:
    printf("Choice 1:Static Implementation.\n");
    printf("Choice 2:Dynamic Implementation.\n");
    printf("Choice 3:Application.\n");
    printf("Choice 4:Exit.\n");
    printf("Enter your Choice.\n");
    scanf("%d",&ch);
    if(ch==1 || ch==2)
    {
    reset();
    }
    switch(ch)
    {
    case 1:
    label2:
    printf("Choice 1:Simple Queue.\n");
    printf("Choice 2:Dequeue.\n");
    printf("Choice 3:Circular Queue.\n");
    printf("Choice 4:Exit.\n");
    printf("Enter your Choice.\n");
    scanf("%d",&ch1);
    if(ch1==1||ch==2||ch==3)
    reset();
    switch(ch1)
    {
    case 1:
    label21:
    printf("Choice 1:Queue Insert.\n");
    printf("Choice 2:Queue Delete.\n");
    printf("Choice 3:Queue Display.\n");
    printf("Choice 4:Exit.\n");
    printf("Enter your Choice.\n");
    scanf("%d",&cho1);
    switch(cho1)
    {
    case 1:
    insert();
    goto label21;
    case 2:
    delete();
    goto label21;
    case 3:
    display();
    goto label21;
    case 4:
    printf("Exit.\n");
    goto label2;
    default:
    printf("Invalid Choice.\n");
    goto label21;
    }
    case 2:
    label22:
    printf("Choice 1:Queue Insert from Rear.\n");
    printf("Choice 2:Queue Insert from Front.\n");
    printf("Choice 3:Queue Delete from Rear.\n");
    printf("Choice 4:Queue Delete from Front.\n");
    printf("Choice 5:Queue Display.\n");
    printf("Choice 6:Exit.\n");
    printf("Enter your Choice.\n");
    scanf("%d",&cho1);
    switch(cho1)
    {
    case 1:
    insertr();
    goto label22;
    case 2:
    insertf();
    goto label22;
    case 3:
    deleter();
    goto label22;
    case 4:
    deletef();
    goto label22;
    case 5:
    displayrf();
    goto label22;
    case 6:
    printf("Exit.\n");
    break;
    default:
    printf("Invalid Choice.\n");
    goto label22;
    }
    goto label2;
    case 3:
    label23:
    printf("Choice 1:Queue Insert.\n");
    printf("Choice 2:Queue Delete.\n");
    printf("Choice 3:Queue Display.\n");
    printf("Choice 4:Exit.\n");
    printf("Enter your Choice.\n");
    scanf("%d",&cho1);
    switch(cho1)
    {
    case 1:
    insertc();
    goto label23;
    case 2:
    deletec();
    goto label23;
    case 3:
    displayc();
    goto label23;
    case 4:
    printf("Exit.\n");
    break;
    default:
    printf("Invalid Choice.\n");
    goto label23;
    }
    goto label2;
    case 4:
    printf("Exit.\n");
    break;
    default:
    printf("Invalid Choice.\n");
    goto label2;
    }
    goto label1;
    case 2:
    label3:
    printf("Choice 1:Simple Queue.\n");
    printf("Choice 2:Double Ended Queue.\n");
    printf("Choice 3:Circular Queue.\n");
    printf("Choice 4:Priority Queue.\n");
    printf("Choice 5:Exit.\n");
    printf("Enter your Choice.\n");
    scanf("%d",&ch2);
    switch(ch2)
    {
    case 1:
    label31:
    printf("Choice 1:Queue Insert.\n");
    printf("Choice 2:Queue Delete.\n");
    printf("Choice 3:Queue Display.\n");
    printf("Choice 4:Exit.\n");
    printf("Enter your Choice.\n");
    scanf("%d",&cho2);
    switch(cho2)
    {
    case 1:
    insertd();
    goto label31;
    case 2:
    p=deleted();
    if(p!=0)
{
    printf("Item Deleted :%d\n",p);
}
    goto label31;
    case 3:
    displayd();
    goto label31;
    case 4:
    printf("Exit.\n");
    break;
    default:
    printf("Invalid Choice.\n");
    goto label31;
    }
    goto label3;
    case 2:
    label32:
    printf("Choice 1:Queue Insert from Rear.\n");
    printf("Choice 2:Queue Insert from Front.\n");
    printf("Choice 3:Queue Delete from Rear.\n");
    printf("Choice 4:Queue Delete from Front.\n");
    printf("Choice 5:Queue Display.\n");
    printf("Choice 6:Exit.\n");
    printf("Enter your Choice.\n");
    scanf("%d",&cho2);
    switch(cho2)
    {
    case 1:
    insertrd();
    goto label32;
    case 2:
    insertfd();
    goto label32;
    case 3:
    deleterd();
    goto label32;
    case 4:
    deletefd();
    goto label32;
    case 5:
    displayrfd();
    goto label32;
    case 6:
    printf("Exit.\n");
    break;
    default:
    printf("Invalid Choice.\n");
    goto label32;
    }
    goto label3;
    case 3:
    label33:
    printf("Choice 1:Queue Insert.\n");
    printf("Choice 2:Queue Delete.\n");
    printf("Choice 3:Queue Display.\n");
    printf("Choice 4:Exit.\n");
    printf("Enter your Choice.\n");
    scanf("%d",&cho2);
    switch(cho2)
    {
    case 1:
    insertcd();
    goto label33;
    case 2:
    p=deletecd();
    if(p!=-1)
{
    printf("Item Deleted :%d\n",p);
}
    goto label33;
    case 3:
    displaycd();
    goto label33;
    case 4:
    printf("Exit.\n");
    break;
    default:
    printf("Invalid Choice.\n");
    goto label33;
    }
    goto label3;
    case 4:
    label34:
    printf("Choice 1:Queue Insert.\n");
    printf("Choice 2:Queue Delete.\n");
    printf("Choice 3:Queue Display.\n");
    printf("Choice 4:Exit.\n");
    printf("Enter your Choice.\n");
    scanf("%d",&cho2);
    switch(cho2)
    {
    case 1:
    insertpd();
    goto label34;
    case 2:
    deletepd();
    goto label34;
    case 3:
    displaypd();
    goto label34;
    case 4:
    printf("Exit.\n");
    break;
    default:
    printf("Invalid Choice.\n");
    goto label34;
    }
    goto label3;
    case 5:
    printf("Exit.\n");
    break;
    default:
    printf("Invalid Choice.\n");
    goto label3;
    }
    goto label1;
    case 3:
    label4:
    printf("Choice 1:Sort the queue in ascending order.\n");
    printf("Choice 2:Sort the queue in descending order.\n");
    printf("Choice 3:Display the first and last element.\n");
    printf("Choice 4:Exit.\n");
    printf("Enter your Choice.\n");
    scanf("%d",&ch3);
    switch(ch3)
    {
    case 1:
    sortqueue_asc();
    goto label4;
    case 2:
    sortqueue_desc();
    goto label4;
    case 3:
    display_first_last();
    goto label4;
    case 4:
    printf("Exit.\n");
    break;
    default:
    printf("Invalid Choice.\n");
    goto label4;
    }
    goto label1;
    case 4:
    exit(0);
    default:
    printf("Invalid Choice.\n");
    goto label1;
    }
    getch();
}
