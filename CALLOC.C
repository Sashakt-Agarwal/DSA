//program to understand the calloc function
#include <stdio.h>
#include <conio.h>
#include <stdlib.h>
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
ptr=(int * )calloc(totrec,sizeof(struct record));
getch();
}