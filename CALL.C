// Program to understand calloc function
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
    int totrec = 100;
    struct record *ptr;

    clrscr();

    ptr = (struct record *)calloc(totrec, sizeof(struct record));

    if (ptr == NULL)
    {
        printf("Memory allocation failed");
        getch();
        return;
    }

    printf("Memory allocated and initialized using calloc");

    free(ptr);
    getch();
}
