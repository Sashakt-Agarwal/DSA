#include <stdio.h>
#include <conio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node *next;
}
*start=NULL;

struct noded
{
int info;
struct noded *link;
struct noded *prev;
}
*head=NULL;

struct nodde
{
    int coeff;
    int exp;
    struct nodde *next;
}
*start1=NULL,*start2=NULL,*start3=NULL;

void reset()
{
    struct node *temp;

    while(start != NULL)
{
    temp = start;
    start = start->next;
    free(temp);
}
}

void resetd()
{
    struct noded *temp;

    while(head != NULL)
    {
        temp = head;
        head = head->link;
      if(head != NULL)
            head->prev = NULL;
        free(temp);
    }
}

//Simple Linked List

void insertatbeg()
{
 int item;
 struct node *p,*temp;
 temp=malloc(sizeof(struct node));
 printf("Enter item to be inserted.\n");
 scanf("%d",&item);
 temp->data=item;
 temp->next=start;
 start=temp;
}

 void insertatbet()
{
 int item,pos,i;
 struct node *p,*temp;
 temp=malloc(sizeof(struct node));
 printf("Enter item to be inserted.\n");
 scanf("%d",&item);
 printf("Enter position at which item to be inserted.\n");
 scanf("%d",&pos);
 temp->data=item;
 temp->next=NULL;
 if(pos==1)
 {
  temp->next=start;
  start=temp;
 }
  else
{
p=start;
for(i=1;i<pos-1&&p!=NULL;i++)
{
p=p->next;
}
if(p==NULL)
{
printf("Position out of range.\n");
free(temp);
}
else
{
temp->next=p->next;
p->next=temp;
}
}
}

void insertatend()
{
 int item;
 struct node *p,*temp;
 temp=malloc(sizeof(struct node));
 printf("Enter item to be inserted.\n");
 scanf("%d",&item);
 temp->data=item;
 temp->next=NULL;
 if(start==NULL)
 {
  start=temp;
 }
 else
 {
 p=start;
while(p->next!=NULL)
{
p=p->next;
 }
p->next=temp;
}
}

int deletefrombeg()
{
struct node *temp;
int value;
if(start==NULL)
{
printf("Linked List is empty.\n");
return -1;
}
else
{
temp=start;
value=temp->data;
start=start->next;
free(temp);
return value;
}
}

int deleteinbet()
{
int value,pos,i;
 struct node *p,*temp;
if(start==NULL)
{
printf("Linked List is empty.\n");
return -1;
}
else
{
  printf("Enter position at which item to be deleted.\n");
 scanf("%d",&pos);
if(pos==1)
 {
 temp=start;
value=temp->data;
start=start->next;
free(temp);
 }
  else
{
p=start;
temp=start->next;
for(i=1;i<pos-1&&p!=NULL;i++)
{
p=p->next;
temp=temp->next;
}
if(p == NULL || p->next==NULL)
    {
	printf("Position out of range.\n");
	return -1;
    }
value=temp->data;
p->next=temp->next;
free(temp);
}
return value;
}
}

int deletefromend()
{
    struct node *p, *temp;
    int value;
    if (start == NULL)
    {
	printf("Linked List is empty.\n");
	return -1;
    }
    else if (start->next == NULL)
    {
	value = start->data;
	free(start);
	start = NULL;
	return value;
    }
else
{
    p = start;
    temp=start->next;
    while (temp->next != NULL)
    {
	p = p->next;
	temp=temp->next;
    }

    value = temp->data;
    p->next = NULL;
    free(temp);
    return value;
}
}

void displayd()
{
    struct node *temp;

    if (start == NULL)
    {
	printf("Linked List is empty.\n");
    }
else
{
    temp = start;
    printf("Linked list elements are:\n");

    while (temp != NULL)
    {
	printf("%d\n", temp->data);
	temp = temp->next;
    }
}
}

//Circular Linked List


void insertatbegcd()
{
int item;
 struct node *p,*temp;
 temp=malloc(sizeof(struct node));
 printf("Enter item to be inserted.\n");
 scanf("%d",&item);
 temp->data=item;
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
start=temp;
}
}

void  insertatbetcd()
{
  int item, pos, i;
  struct node *p, *temp;
    temp = (struct node*)malloc(sizeof(struct node));
    printf("Enter item to be inserted.\n");
    scanf("%d",&item);
    printf("Enter position at which item to be inserted.\n");
    scanf("%d",&pos);
    temp->data=item;
    temp->next=start;
    if(pos == 1 && start!=NULL)
    {
	p = start;
	while(p->next != start)
	{
	p = p->next;
	}
	p->next = temp;
	start = temp;
    }
    else if(pos==1)
    {
    start=temp;
    }
    else
    {
    p = start;
    for(i = 1; i < pos-1 && p->next != start; i++)
    {
    p = p->next;
    }
    if(p->next == start && i < pos-1)
    {
	printf("Position out of range.\n");
	free(temp);
    }
    else
    {
    temp->next = p->next;
    p->next = temp;
    }
    }
}

void insertatendcd()
{
int item;
 struct node *p,*temp;
 temp=malloc(sizeof(struct node));
 printf("Enter item to be inserted.\n");
 scanf("%d",&item);
 temp->data=item;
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

int deletefrombegcd()
{
struct node *temp,*p;
int value;
if(start==NULL)
{
printf("Linked List is empty.\n");
return -1;
}
else if(start->next==start)
{
value=start->data;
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
value=temp->data;
p->next=start->next;
start=start->next;
free(temp);
return value;
}
}

int deleteinbetcd()
{
int value,pos,i;
 struct node *p,*temp;
if(start==NULL)
{
printf("Linked List is empty.\n");
return -1;
}
else
{
  printf("Enter position at which item to be deleted.\n");
 scanf("%d",&pos);
if(pos==1)
 {
 temp=start;
value=temp->data;
if(start==start->next)
{
start=NULL;
free(temp);
 }
else
{
p=start;
while(p->next != start)
{           
 p = p->next;
}
 start = start->next;
 p->next = start;
  free(temp);
}
}
  else
{
p=start;
temp=start->next;
for(i=1;i<pos-1&&p->next !=start;i++)
{
p=p->next; 
temp=temp->next;
}
if(p->next==start)
    {
        printf("Position out of range.\n");
        return -1;
    }
value=temp->data;
p->next=temp->next;
free(temp);
}
return value;
}
}

int deletefromendcd()
{
struct node *temp,*p;
int value;
if(start==NULL)
{
printf("Linked List is empty.\n");
return -1;
}
else if(start->next==start)
{
value=start->data;
free(start);
start=NULL;
return value;
}
else
{
p=start;
temp=start->next;
while(temp->next!=start)
{
temp=temp->next;
p=p->next;
}
value=temp->data;
p->next=start;
free(temp);
return value;
}
}

void displaycd()
{
 struct node *temp;

    if (start == NULL)
    {
	printf("Linked List is empty.\n");
    }
else
{
    temp = start;
    printf("Linked list elements are:\n");
    printf("%d\n", temp->data);
    temp = temp->next;
    while (temp != start)
    {
	printf("%d\n", temp->data);
	temp = temp->next;
    }
}
}

//DOUBLY ENDED LINKED LIST

void insertatbegd()
{
 int item;
 struct noded *p,*temp;
 temp=malloc(sizeof(struct noded));
 printf("Enter item to be inserted.\n");
 scanf("%d",&item);
 temp->info=item;
 temp->prev=NULL;
 temp->link=head;
 if(head!=NULL)
 {
 head->prev=temp;
 }
 head=temp;
} 

 void insertatbetd()
{
 int item,pos,i;
 struct noded *p,*temp;
 temp=malloc(sizeof(struct noded));
 printf("Enter item to be inserted.\n");
 scanf("%d",&item);
 printf("Enter position at which item to be inserted.\n");
 scanf("%d",&pos);
 temp->info=item;
 temp->link=NULL;
 temp->prev=NULL;
 if(pos==1)
 {
  temp->link=head;
  if(head!=NULL)
  {
   head->prev=temp;
  }
  head=temp;
 }
  else
{
p=head;
for(i=1;i<pos-1&&p!=NULL;i++)
{
p=p->link;
}
if(p==NULL)
{
printf("Position out of range.\n");
free(temp);
}
else
{
temp->link=p->link;
temp->prev=p;
if(p->link!=NULL)
{
p->link->prev=temp;
}
p->link=temp;
}
}
}

void insertatendd()
{
int item;
 struct noded *p,*temp;
 temp=malloc(sizeof(struct noded));
 printf("Enter item to be inserted.\n");
 scanf("%d",&item);
 temp->info=item;
 temp->link=NULL;
 temp->prev=NULL;
 if(head==NULL)
 {
  head=temp;
 }
 else
 {
 p=head;
while(p->link!=NULL)
{
p=p->link;
 }
temp->prev=p;
p->link=temp;
}
}

int deletefrombegd()
{
struct noded *temp;
int value;
if(head==NULL)
{
printf("Linked List is empty.\n");
return -1;
}
else
{
temp=head;
value=temp->info;
head=head->link;
if(head!=NULL)
{
head->prev=NULL;
}
free(temp);
return value;
}
}

int deleteinbetd()
{
int value,pos,i;
 struct noded *p,*temp;
if(head==NULL)
{
printf("Linked List is empty.\n");
return -1;
}
else
{
  printf("Enter position at which item to be deleted.\n");
 scanf("%d",&pos);
if(pos==1)
 {
temp=head;
value=temp->info;
head=head->link;
head->prev=NULL;
free(temp);
 }
  else
{
p=head;
temp=head->link;
for(i=1;i<pos-1&&p!=NULL;i++)
{
p=p->link;
temp=temp->link;
}
if(p == NULL || p->link ==NULL)
    {
	printf("Position out of range.\n");
	return -1;
    }
value=temp->info;
p->link=temp->link;
temp->link->prev=p;
free(temp);
}
return value;
}
}

int deletefromendd()
{
    struct noded *p, *temp;
    int value;
    if (head == NULL)
    {
	printf("Linked List is empty.\n");
	return -1;
    }
    else if (head->link == NULL)
    {
	value = head->info;
	free(head);
	head = NULL;
	return value;
    }
else
{
    p = head;
    temp=head->link;
    while (temp->link != NULL)
    {
	p = p->link;
	temp=temp->link;
    }

    value = temp->info;
    p->link = NULL;
    free(temp);
    return value;
}
}

void displaydd()
{
    struct noded *temp;

    if (head == NULL)
    {
	printf("Linked List is empty.\n");
    }
else
{
    temp = head;
    printf("Linked list elements are:\n");

    while (temp != NULL)
    {
	printf("%d\n", temp->info);
	temp = temp->link;
    }
}
}

//Doubly Circular Linked List

void insertatbegddc()
{
 int item;
 struct noded *p,*temp;
 temp=malloc(sizeof(struct noded));
 printf("Enter item to be inserted.\n");
 scanf("%d",&item);
 temp->info=item;
if(head==NULL)
 {
  head=temp;
temp->prev=head;
temp->link=head;

 }
 else
 {
 p=head;
while(p->link!=head)
{
p=p->link;
 }
temp->link = head;
temp->prev=p;
p->link=temp;
head->prev=temp;
head=temp;
}
}

 void insertatbetddc()
{
 int item,pos,i;
 struct noded *p,*temp;
 temp=malloc(sizeof(struct noded));
 printf("Enter item to be inserted.\n");
 scanf("%d",&item);
 printf("Enter position at which item to be inserted.\n");
 scanf("%d",&pos);
 temp->info=item;
 if(pos==1)
 {
  if(head==NULL)
 {
  head=temp;
temp->prev=head;
temp->link=head;
 }
 else
 {
 p=head;
while(p->link!=head)
{
p=p->link;
 }
temp->link = head;
temp->prev=p;
p->link=temp;
head->prev=temp;
head=temp;
}
}
  else
{
p=head;
for(i=1;i<pos-1&&p!=NULL;i++)
{
p=p->link;
}
if(p==NULL)
{
printf("Position out of range.\n");
free(temp);
}
else
{
temp->prev=p;
temp->link=p->link;
p->link->prev=temp;
p->link=temp;
}
}
}
void insertatendddc()
{
int item;
 struct noded *p,*temp;
 temp=malloc(sizeof(struct noded));
 printf("Enter item to be inserted.\n");
 scanf("%d",&item);
 temp->info=item;
 if(head==NULL)
 {
  temp->prev=temp;
  temp->link=temp;
  head=temp;
 }
 else
 {
 p=head;
while(p->link!=head)
{
p=p->link;
 }
temp->prev=p;
temp->link=head;
head->prev=temp;
p->link=temp;
}
}

int deletefrombegddc()
{
    struct noded *temp, *p;
    int value;
    if (head == NULL)
    {
        printf("Linked List is empty.\n");
        return -1;
    }
    else if (head->link == head)
    {
        value = head->info;
        free(head);
        head = NULL;
        return value;
    }
    else
    {
        temp = head;
        p = head;
        while (p->link != head)
        {
            p = p->link;
        }
        value = temp->info;
        head = head->link;
        head->prev = p;
        p->link = head;
        free(temp);
        return value;
    }
}

int deleteinbetddc()
{
    struct noded *temp, *p;
    int pos, i, value;
    if (head == NULL)
    {
        printf("Linked List is empty.\n");
        return -1;
    }
    printf("Enter position at which item to be deleted:\n");
    scanf("%d", &pos);
    if (pos == 1)
    {
        return deletefrombegddc();
    }
    p = head;
    for (i = 1; i < pos - 1 && p->link != head; i++)
    {
        p = p->link;
    }
    if (p->link == head)
    {
        printf("Position out of range.\n");
        return -1;
    }
    temp = p->link;
    value = temp->info;
    p->link = temp->link;
    temp->link->prev = p;
    free(temp);
    return value;
}

int deletefromendddc()
{
    struct noded *temp;
    int value;
    if (head == NULL)
    {
        printf("Linked List is empty.\n");
        return -1;
    }
    else if (head->link == head)
    {
        value = head->info;
        free(head);
        head = NULL;
        return value;
    }
    else
    {
        temp = head;
        while (temp->link != head)
        {
            temp = temp->link;
        }
        value = temp->info;
        temp->prev->link = head;
        head->prev = temp->prev;
        free(temp);
        return value;
    }
}

void displayddc()
{
    struct noded *temp;

    if (head == NULL)
    {
        printf("Linked List is empty.\n");
    }
    else
    {
        temp = head;
        printf("Linked list elements are:\n");

        printf("%d\n", temp->info);
        temp = temp->link;

        while (temp != head)
        {
            printf("%d\n", temp->info);
            temp = temp->link;
        }
    }
}

//Application of Linked List

void create(struct nodde **start)
{
    struct nodde *temp, *p;
    int c,e;

    printf("Enter coefficient and exponent (0 0 to stop):\n");
    scanf("%d %d",&c,&e);

    while(c!=0 || e!=0)
    {
        temp=(struct nodde*)malloc(sizeof(struct nodde));
        temp->coeff=c;
        temp->exp=e;
        temp->next=NULL;

        if(*start==NULL)
            *start=temp;
        else
        {
            p=*start;
            while(p->next!=NULL)
                p=p->next;

            p->next=temp;
        }

        scanf("%d%d",&c,&e);
    }
}

void addpoly()
{
    struct nodde *p1=start1,*p2=start2,*temp,*rear=NULL;

    while(p1!=NULL && p2!=NULL)
    {
        temp=(struct nodde*)malloc(sizeof(struct nodde));

        if(p1->exp==p2->exp)
        {
            temp->coeff=p1->coeff+p2->coeff;
            temp->exp=p1->exp;
            p1=p1->next;
            p2=p2->next;
        }
        else if(p1->exp > p2->exp)
        {
            temp->coeff=p1->coeff;
            temp->exp=p1->exp;
            p1=p1->next;
        }
        else
        {
            temp->coeff=p2->coeff;
            temp->exp=p2->exp;
            p2=p2->next;
        }

        temp->next=NULL;

        if(start3==NULL)
        {
            start3=temp;
            rear=temp;
        }
        else
        {
            rear->next=temp;
            rear=temp;
        }
    }

    while(p1!=NULL)
    {
        temp=(struct nodde*)malloc(sizeof(struct nodde));
        temp->coeff=p1->coeff;
        temp->exp=p1->exp;
        temp->next=NULL;

        rear->next=temp;
        rear=temp;
        p1=p1->next;
    }

    while(p2!=NULL)
    {
        temp=(struct nodde*)malloc(sizeof(struct nodde));
        temp->coeff=p2->coeff;
        temp->exp=p2->exp;
        temp->next=NULL;

        rear->next=temp;
        rear=temp;
        p2=p2->next;
    }
}

void displaya(struct nodde *start)
{
    while(start!=NULL)
    {
	printf("%dx^%d",start->coeff,start->exp);
	start=start->next;

	if(start!=NULL)
	    printf(" + ");
    }
printf("\n");
}

//Main Function

void main()
{
    int ch,ch1,ch2,ch3,ch4,p,cho1,cho2;
    clrscr();
    label1:
    printf("Choice 1:Simple Linked List.\n");
    printf("Choice 2:Circular Linked List.\n");
    printf("Choice 3:Doubly Ended Linked List.\n");
    printf("Choice 4:Doubly Circular Linked List.\n");
    printf("Choice 5:Applications in Linked List.\n");
    printf("Choice 6:Exit.\n");
    printf("Enter your Choice.\n");
    scanf("%d",&ch);
    reset();
    resetd();
    switch(ch)
    {
    case 1:
    label2:
    printf("Choice 1:Insertion.\n");
    printf("Choice 2:Deletion.\n");
    printf("Choice 3:Display.\n");
    printf("Choice 4:Exit.\n");
    printf("Enter your Choice.\n");
    scanf("%d",&ch1);
    switch(ch1)
    {
    case 1:
    label21:
    printf("Choice 1:Insertion from Begining.\n");
    printf("Choice 2:Insertion in Between.\n");
    printf("Choice 3:Insertion from End.\n");
    printf("Choice 4:Exit.\n");
    printf("Enter your Choice.\n");
    scanf("%d",&cho1);
    switch(cho1)
    {
    case 1:
    insertatbeg();
    goto label21;
    case 2:
    insertatbet();
    goto label21;
    case 3:
    insertatend();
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
    printf("Choice 1:Deletion from Begining.\n");
    printf("Choice 2:Deletion in Between.\n");
    printf("Choice 3:Deletion from End.\n");
    printf("Choice 4:Exit.\n");
    printf("Enter your Choice.\n");
    scanf("%d",&cho1);
    switch(cho1)
    {
    case 1:
    p=deletefrombeg();
    if(p==-1)
    printf("List is empty.\n");
    else
    printf("Item Deleted :%d\n",p);
    goto label22;
    case 2:
    p=deleteinbet();
    if(p==-1)
    printf("List is empty.\n");
    else
    printf("Item Deleted :%d\n",p);
    goto label22;
    case 3:
    p=deletefromend();
    if(p==-1)
    printf("List is empty.\n");
    else
    printf("Item Deleted :%d\n",p);
    goto label22;
    case 4:
    printf("Exit.\n");
    break;
    default:
    printf("Invalid Choice.\n");
    goto label22;
    }
    goto label2;
    case 3:
    displayd();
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
    printf("Choice 1:Linked List Insertion.\n");
    printf("Choice 2:Linked List Deletion.\n");
    printf("Choice 3:Linked List Display.\n");
    printf("Choice 4:Exit.\n");
    printf("Enter your Choice.\n");
    scanf("%d",&ch2);
    switch(ch2)
    {
    case 1:
    label31:
    printf("Choice 1:Insertion from Beginning.\n");
    printf("Choice 2:Insertion in Between.\n");
    printf("Choice 3:Insertion from End.\n");
    printf("Choice 4:Exit.\n");
    printf("Enter your Choice.\n");
    scanf("%d",&cho2);
    switch(cho2)
    {
    case 1:
    insertatbegcd();
    goto label31;
    case 2:
    insertatbetcd();
    goto label31;
    case 3:
    insertatendcd();
    goto label31;
    case 4:
    printf("Exit.\n");
    default:
    printf("Invalid Choice.\n");
    goto label31;
    }
    goto label3;
    case 2:
    label32:
    printf("Choice 1:Deletion from Beginning.\n");
    printf("Choice 2:Deletion in Between.\n");
    printf("Choice 3:Deletion from End.\n");
    printf("Choice 4:Exit.\n");
    printf("Enter your Choice.\n");
    scanf("%d",&cho2);
    switch(cho2)
    {
    case 1:
    p=deletefrombegcd();
    if(p==-1)
    printf("List is empty.\n");
    else
    printf("Item Deleted :%d\n",p);
    goto label32;
    case 2:
    p=deleteinbetcd();
    if(p==-1)
    printf("List is empty.\n");
    else
    printf("Item Deleted :%d\n",p);
    goto label32;
    case 3:
    p=deletefromendcd();
    if(p==-1)
    printf("List is empty.\n");
    else
    printf("Item Deleted :%d\n",p);
    goto label32;
    case 4:
    printf("Exit.\n");
    break;
    default:
    printf("Invalid Choice.\n");
    goto label32;
    }
    goto label3;
    case 3:
    displaycd();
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
    printf("Choice 1:Insertion.\n");
    printf("Choice 2:Deletion.\n");
    printf("Choice 3:Display.\n");
    printf("Choice 4:Exit.\n");
    printf("Enter your Choice.\n");
    scanf("%d",&ch3);
    switch(ch3)
    {
    case 1:
    label41:
    printf("Choice 1:Insertion from Begining.\n");
    printf("Choice 2:Insertion in Between.\n");
    printf("Choice 3:Insertion from End.\n");
    printf("Choice 4:Exit.\n");
    printf("Enter your Choice.\n");
    scanf("%d",&cho1);
    switch(cho1)
    {
    case 1:
    insertatbegd();
    goto label41;
    case 2:
     insertatbetd();
    goto label41;
    case 3:
    insertatendd();
    goto label41;
    case 4:
    printf("Exit.\n");
    default:
    printf("Invalid Choice.\n");
    goto label41;
    }
    goto label4;
    case 2:
    label42:
    printf("Choice 1:Deletion from Begining.\n");
    printf("Choice 2:Deletion in Between.\n");
    printf("Choice 3:Deletion from End.\n");
    printf("Choice 4:Exit.\n");
    printf("Enter your Choice.\n");
    scanf("%d",&cho1);
    switch(cho1)
    {
    case 1:
    p=deletefrombegd();
    if(p==-1)
    printf("List is empty.\n");
    else
    printf("Item Deleted :%d\n",p);
    goto label42;
    case 2:
    p=deleteinbetd();
    if(p==-1)
    printf("List is empty.\n");
    else
    printf("Item Deleted :%d\n",p);
    goto label42;
    case 3:
    p=deletefromendd();
    if(p==-1)
    printf("List is empty.\n");
    else
    printf("Item Deleted :%d\n",p);
    goto label42;
    case 4:
    printf("Exit.\n");
    break;
    default:
    printf("Invalid Choice.\n");
    goto label42;
    }
    goto label4;
    case 3:
    displaydd();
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
    label5:
    printf("Choice 1:Insertion.\n");
    printf("Choice 2:Deletion.\n");
    printf("Choice 3:Display.\n");
    printf("Choice 4:Exit.\n");
    printf("Enter your Choice.\n");
    scanf("%d",&ch4);
    switch(ch4)
    {
    case 1:
    label51:
    printf("Choice 1:Insertion from Begining.\n");
    printf("Choice 2:Insertion in Between.\n");
    printf("Choice 3:Insertion from End.\n");
    printf("Choice 4:Exit.\n");
    printf("Enter your Choice.\n");
    scanf("%d",&cho1);
    switch(cho1)
    {
    case 1:
    insertatbegddc();
    goto label51;
    case 2:
     insertatbetddc();
    goto label51;
    case 3:
    insertatendddc();
    goto label51;
    case 4:
    printf("Exit.\n");
    default:
    printf("Invalid Choice.\n");
    goto label51;
    }
    goto label5;
    case 2:
    label52:
    printf("Choice 1:Deletion from Begining.\n");
    printf("Choice 2:Deletion in Between.\n");
    printf("Choice 3:Deletion from End.\n");
    printf("Choice 4:Exit.\n");
    printf("Enter your Choice.\n");
    scanf("%d",&cho1);
    switch(cho1)
    {
    case 1:
    p=deletefrombegddc();
    if(p==-1)
    printf("List is empty.\n");
    else
    printf("Item Deleted :%d\n",p);
    goto label52;
    case 2:
    p=deleteinbetddc();
    if(p==-1)
    printf("List is empty.\n");
    else
    printf("Item Deleted :%d\n",p);
    goto label52;
    case 3:
    p=deletefromendddc();
    if(p==-1)
    printf("List is empty.\n");
    else
    printf("Item Deleted :%d\n",p);
    goto label52;
    case 4:
    printf("Exit.\n");
    break;
    default:
    printf("Invalid Choice.\n");
    goto label52;
    }
    goto label5;
    case 3:
    displayddc();
    goto label5;
    case 4:
    printf("Exit.\n");
    break;
    default:
    printf("Invalid Choice.\n");
    goto label5;
    }
    goto label1;
    
    case 5:
    label6:
    printf("Choice 1:Adding polynomials using linked list.\n");
    printf("Choice 2:Exit.\n");
    printf("Enter your Choice.\n");
    scanf("%d",&cho1);
    start1 = NULL;
    start2 = NULL;
    start3 = NULL;
    switch(cho1)
    {
    case 1:
    printf("Enter first polynomial.\n");
    create(&start1);
    printf("Enter second polynomial.\n");
    create(&start2);
    printf("Polynomial 1:\n");
    displaya(start1);
    printf("Polynomial 2:\n");
    displaya(start2);
    addpoly();
    printf("Result Polynomial:\n");
    displaya(start3);
    goto label6;
    case 2:
    printf("Exit.\n");
    break;
    default:
    printf("Invalid Choice.\n");
    goto label6;
    }
    goto label1;
    case 6:
    exit(0);
    default:
    printf("Invalid Choice.\n");
    goto label1;
    }
    getch();
}
