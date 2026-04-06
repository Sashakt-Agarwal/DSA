//Program to understand the use of malloc and realloc function.
#include<stdio.h>
#include<conio.h>
#include<stdlib.h>R

void main()
{
int *p,n,m,i;
clrscr();
printf("\nEnter the number of integers to be entered.\n");
scanf("%d",&n);
p=(int*)malloc(n*sizeof(int));
if(p==NULL)
{
printf("\nMemory is not available.\n");
exit(1);
}

for(i=0;i<n;i++)
{
printf("\nEnter a number.\n");
scanf("%d",&p[i]);
}
printf("\nEnter the number of integers to be entered more.\n");
scanf("%d",&m);
p=(int*)realloc(p,m*sizeof(int));
if(p==NULL)
{
printf("\nMemory is not available.\n");
}
for(i=n;i<m+n;i++)
{
printf("\nEnter a number.\n");
scanf("%d",&p[i]);
}
for(i=0;i<m+n;i++)
{
printf("\n%u\t",(p));
printf("%d\t",i);
printf("%d\t",p[i]);
printf("%u\t",(p+i));
printf("%d\t",*(p+i));
}
free(p);
getch();
}