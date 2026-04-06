//program to understand the sizeof operator
#include <stdio.h>
#include <conio.h>
void main()
{
struct record
{
char name[10];
int age;
float sal;
}rec;
int arr[10];
clrscr();
printf("size of int=%d",sizeof(int));
printf("size of array=%d",sizeof(arr));
printf("size of structure=%d",sizeof(rec));
getch();
}
