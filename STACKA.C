#include <stdio.h>
#include <conio.h>
#include<stdlib.h>
#define max 5
int stack[max];
int top=-1;

struct stackd {
    int n;
    struct stackd *next;
};
typedef struct stackd st;
st *topd = NULL;


void push()
{
    int item;
    if (top == max - 1)
{
	printf("Stack Overflow\n");
    }
else
 {
       printf("Enter item to be pushed into the stack.\n");
    scanf("%d",&item);
	top=top+1;
	stack[top]=item;
    }
}
void pop()
{
    if (top == -1)
{
	printf("Stack Underflow\n");
    }
 else
{
	printf("%d popped from stack\n", stack[top]);
	top=top-1;
    }
}
void display()
{
    int i;
    if (top == -1)
{
	printf("Stack is empty.\n");
    }
 else
{
	printf("Stack elements are:\n");
	for (i = top; i >= 0; i--)
 {
	    printf("%d\n", stack[i]);
	}
    }
}


// Dynamic stack functions
void pushd() {
    st *node = (st*)malloc(sizeof(st));
    printf("Enter the number: ");
    scanf("%d", &node->n);
    node->next = topd;
    topd = node;
}

void popd() {
    if (topd == NULL) {
	printf("Stack is Empty.\n");
    } else {
	st *temp = topd;
	printf("%d popped from stack\n", temp->n);
	topd = topd->next;
	free(temp);
    }
}

void displayd() {
    if (topd == NULL) {
	printf("Stack is empty.\n");
    } else {
	st *temp = topd;
	printf("Stack elements are:\n");
	while (temp != NULL) {
	    printf("%d\n", temp->n);
	    temp = temp->next;
	}
    }
}

//Application

int palin()
{
int i=0;
int j=top;
int z=0;
int a[5];
while(j>=0)
{
  a[i]=stack[j];
  i=i+1;
  j=j-1;
  }
  for(i=0;i<=top;i++)
  {
  if(a[i]==stack[i])
  z=1;
  else
  z=0;
  }
  return z;
  }

void main()
{
    int ch,ch1,ch2,ch3,p;
    int item,i;
    clrscr();
    label1:
    printf("Choice 1:Static Implementation.\n");
    printf("Choice 2:Dynamic Implementation.\n");
    printf("Choice 3:Application.\n");
    printf("Choice 4:Exit.\n");
    printf("Enter your Choice.\n");
    scanf("%d",&ch);
    switch(ch)
    {
    case 1:
    label2:
    printf("Choice 1:Stack Push.\n");
    printf("Choice 2:Stack Pop.\n");
    printf("Choice 3:Stack Display.\n");
    printf("Choice 4:Exit.\n");
    printf("Enter your Choice.\n");
    scanf("%d",&ch1);
    switch(ch1)
    {
    case 1:
    push();
    goto label2;
    case 2:
    pop();
    goto label2;
    case 3:
    display();
    goto label2;
    case 4:
    printf("Exit.\n");
    break;
    }
    goto label1;
    case 2:
    label3:
    printf("Choice 1:Stack Push.\n");
    printf("Choice 2:Stack Pop.\n");
    printf("Choice 3:Stack Display.\n");
    printf("Choice 4:Exit.\n");
    printf("Enter your Choice.\n");
    scanf("%d",&ch2);
    switch(ch2)
    {
    case 1:
    pushd();
    goto label3;
    case 2:
    popd();
    goto label3;
    case 3:
    displayd();
    goto label3;
    case 4:
    printf("Exit.\n");
    break;
    }
    goto label1;
    case 3:
    label4:
    printf("Choice 1:Palindrome Number.\n");
    printf("Choice 2:Palindrome String.\n");
    printf("Choice 3:Exit.\n");
    printf("Enter your Choice.\n");
    scanf("%d",&ch3);
    switch(ch3)
    {
    case 1:
    for(i=0;i<max;i++)
    {
    push();
    }
    p=palin();
    if(p==1)
    {
    printf("Palindrome number.\n");
    }
    else
    {
    printf("Not a Palindrome number.\n");
    }
    for(i=0;i<max;i++)
    {
    pop();
    }
    goto label4;
    case 2:
    goto label4;
    case 3:
    printf("Exit.\n");
    break;
    }
    goto label1;
    break;
    case 4:
    exit(0);
    }
    getch();
}
