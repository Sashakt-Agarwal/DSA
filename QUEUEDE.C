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

void reset()
{
    front = rear = -1;
}

//Static Implementation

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

//Circular Queue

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

//DeQueue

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

//Dynamic Implementation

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

//Main Function

void main()
{
    int ch,ch1,ch2,ch3,p,cho1;
    clrscr();
    label1:
    printf("Choice 1:Static Implementation.\n");
    printf("Choice 2:Dynamic Implementation.\n");
    printf("Choice 3:Application.\n");
    printf("Choice 4:Exit.\n");
    printf("Enter your Choice.\n");
    scanf("%d",&ch);
    reset();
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
    printf("Choice 1:Queue Insert.\n");
    printf("Choice 2:Queue Delete.\n");
    printf("Choice 3:Queue Display.\n");
    printf("Choice 4:Exit.\n");
    printf("Enter your Choice.\n");
    scanf("%d",&ch2);
    switch(ch2)
    {
    case 1:
    insertd();
    goto label3;
    case 2:
    p=deleted();
    if(p!=0)
{
    printf("Item Deleted :%d\n",p);
}
    goto label3;
    case 3:
    displayd();
    goto label3;
    case 4:
    printf("Exit.\n");
    break;
    default:
    printf("Invalid Choice.\n");
    goto label3;
    }
    goto label1;
    case 3:
    label4:
    printf("Choice 1:.\n");
    printf("Choice 2:.\n");
    printf("Choice 3:Exit.\n");
    printf("Enter your Choice.\n");
    scanf("%d",&ch3);
    switch(ch3)
    {
    case 1:
    goto label4;
    case 2:
    goto label4;
    case 3:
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
