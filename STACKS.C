#include <stdio.h>
#include <conio.h>
#include<stdlib.h>
#define max 5
int stack[max];
int top=-1;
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
void main()
{
    int ch,ch1;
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
    break;
    case 3:
    break;
    case 4:
    exit(0);
    }
    getch();
}
