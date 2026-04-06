//program to understand the malloc function
#include<stdio.h>
#include<conio.h>
#include<alloc.h>
struct record
{
char name[10];
int age;
float sal;
};
void main()
{
int totrec=100;
int *ptr;
clrscr();
ptr= (int *)malloc(totrec * sizeof(struct record));
getch();
}
