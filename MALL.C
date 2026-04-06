// Program to understand malloc function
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

    // Allocate memory for 100 records
    ptr = (struct record *)malloc(totrec * sizeof(struct record));

    if (ptr == NULL)
    {
        printf("Memory allocation failed");
        getch();
        return;
    }

    printf("Memory allocated successfully for %d records", totrec);

    free(ptr);   // Always free dynamically allocated memory
    getch();
}
