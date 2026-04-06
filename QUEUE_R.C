#include<stdio.h>
#include<conio.h>
#include<stdlib.h>

#define size 5

/* -------- Function Prototypes -------- */

void ins_front_s(void);
void del_front_s(int);
void ins_rear_s(int);
void del_rear_s(void);

void ins_front_cir_s(void);
void del_front_cir_s(int);
void ins_rear_cir_s(int);
void del_rear_cir_s(void);

void ins_front_d(void);
void del_front_d(int);
void ins_rear_d(int);
void del_rear_d(void);

void ins_cir_front_d(void);
void del_cir_front_d(int);
void ins_cir_rear_d(int);
void del_cir_rear_d(void);

void display_s(int);
void display_p(struct node *);
void display_cp(struct node *);

/* -------- Global Variables -------- */

int arr1[size], arr2[size], arr3[size], arr4[size];
int front[4] = {-1, -1, -1, -1};
int rear[4]  = {-1, -1, -1, -1};

struct node
{
    int data;
    struct node *next;
};

struct node *front_p[4] = {NULL, NULL, NULL, NULL};
struct node *rear_p[4]  = {NULL, NULL, NULL, NULL};

/* ======================= MAIN ======================= */

int main()
{
    int c1, c2, c3;
    clrscr();

    while(1)
    {
        printf("\n1.Static Queue\n2.Dynamic Queue\n3.Exit\n");
        scanf("%d",&c1);

        if(c1==1)
        {
            while(1)
            {
                printf("\n1.Simple\n2.Circular\n3.Deque\n4.Circular Deque\n5.Back\n");
                scanf("%d",&c2);

                if(c2==5) break;

                while(1)
                {
                    printf("\n1.Insert\n2.Delete\n3.Display\n4.Back\n");
                    scanf("%d",&c3);

                    if(c3==4) break;

                    if(c2==1)
                    {
                        if(c3==1) ins_rear_s(1);
                        if(c3==2) del_front_s(1);
                        if(c3==3) display_s(1);
                    }
                    if(c2==2)
                    {
                        if(c3==1) ins_rear_cir_s(1);
                        if(c3==2) del_front_cir_s(1);
                        if(c3==3) display_s(2);
                    }
                    if(c2==3)
                    {
                        if(c3==1) ins_front_s();
                        if(c3==2) del_front_s(2);
                        if(c3==3) display_s(3);
                    }
                    if(c2==4)
                    {
                        if(c3==1) ins_front_cir_s();
                        if(c3==2) del_front_cir_s(2);
                        if(c3==3) display_s(4);
                    }
                }
            }
        }

        if(c1==2)
        {
            while(1)
            {
                printf("\n1.Simple\n2.Circular\n3.Deque\n4.Circular Deque\n5.Back\n");
                scanf("%d",&c2);

                if(c2==5) break;

                while(1)
                {
                    printf("\n1.Insert\n2.Delete\n3.Display\n4.Back\n");
                    scanf("%d",&c3);

                    if(c3==4) break;

                    if(c2==1)
                    {
                        if(c3==1) ins_rear_d(1);
                        if(c3==2) del_front_d(1);
                        if(c3==3) display_p(front_p[0]);
                    }
                    if(c2==2)
                    {
                        if(c3==1) ins_cir_rear_d(1);
                        if(c3==2) del_cir_front_d(1);
                        if(c3==3) display_cp(front_p[1]);
                    }
                    if(c2==3)
                    {
                        if(c3==1) ins_front_d();
                        if(c3==2) del_front_d(2);
                        if(c3==3) display_p(front_p[2]);
                    }
                    if(c2==4)
                    {
                        if(c3==1) ins_cir_front_d();
                        if(c3==2) del_cir_front_d(2);
                        if(c3==3) display_cp(front_p[3]);
                    }
                }
            }
        }

        if(c1==3)
            exit(0);
    }
}

/* ================= STATIC QUEUE ================= */

void ins_rear_s(int p)
{
    int v;
    if(front[p-1]==-1) front[p-1]=0;
    if(rear[p-1]==size-1)
        printf("\nQueue Full\n");
    else
    {
        printf("Enter element: ");
        scanf("%d",&v);
        arr1[++rear[p-1]] = v;
    }
}

void del_front_s(int p)
{
    if(front[p-1]==-1)
        printf("\nQueue Empty\n");
    else
    {
        printf("Deleted: %d\n",arr1[front[p-1]++]);
        if(front[p-1]>rear[p-1])
            front[p-1]=rear[p-1]=-1;
    }
}

void ins_front_s()
{
    int v;
    if(front[2]==0)
        printf("\nQueue Full\n");
    else
    {
        if(front[2]==-1) front[2]=rear[2]=0;
        else front[2]--;
        printf("Enter element: ");
        scanf("%d",&v);
        arr3[front[2]]=v;
    }
}

void del_rear_s()
{
    if(rear[2]==-1)
        printf("\nQueue Empty\n");
    else
        printf("Deleted: %d\n",arr3[rear[2]--]);
}

/* ================= CIRCULAR STATIC ================= */

void ins_rear_cir_s(int p)
{
    int v;
    if((rear[p]+1)%size==front[p])
        printf("\nQueue Full\n");
    else
    {
        if(front[p]==-1) front[p]=rear[p]=0;
        else rear[p]=(rear[p]+1)%size;
        printf("Enter element: ");
        scanf("%d",&v);
        arr2[rear[p]]=v;
    }
}

void del_front_cir_s(int p)
{
    if(front[p]==-1)
        printf("\nQueue Empty\n");
    else
    {
        printf("Deleted: %d\n",arr2[front[p]]);
        if(front[p]==rear[p])
            front[p]=rear[p]=-1;
        else
            front[p]=(front[p]+1)%size;
    }
}

void ins_front_cir_s()
{
    int v;
    if((front[3]==0 && rear[3]==size-1) || front[3]==rear[3]+1)
        printf("\nQueue Full\n");
    else
    {
        if(front[3]==-1) front[3]=rear[3]=0;
        else if(front[3]==0) front[3]=size-1;
        else front[3]--;
        printf("Enter element: ");
        scanf("%d",&v);
        arr4[front[3]]=v;
    }
}

void del_rear_cir_s()
{
    if(front[3]==-1)
        printf("\nQueue Empty\n");
    else
    {
        printf("Deleted: %d\n",arr4[rear[3]]);
        if(front[3]==rear[3])
            front[3]=rear[3]=-1;
        else if(rear[3]==0)
            rear[3]=size-1;
        else
            rear[3]--;
    }
}

void display_s(int p)
{
    int i;
    if(front[p-1]==-1)
        printf("\nQueue Empty\n");
    else
    {
        i=front[p-1];
        printf("Queue: ");
        while(1)
        {
            printf("%d ",arr1[i]);
            if(i==rear[p-1]) break;
            i=(i+1)%size;
        }
        printf("\n");
    }
}

/* ================= DYNAMIC QUEUE ================= */

void ins_rear_d(int p)
{
    struct node *n=malloc(sizeof(struct node));
    printf("Enter element: ");
    scanf("%d",&n->data);
    n->next=NULL;

    if(front_p[p-1]==NULL)
        front_p[p-1]=rear_p[p-1]=n;
    else
    {
        rear_p[p-1]->next=n;
        rear_p[p-1]=n;
    }
}

void del_front_d(int p)
{
    struct node *t;
    if(front_p[p-1]==NULL)
        printf("\nQueue Empty\n");
    else
    {
        t=front_p[p-1];
        front_p[p-1]=t->next;
        free(t);
    }
}

void ins_front_d()
{
    struct node *n=malloc(sizeof(struct node));
    printf("Enter element: ");
    scanf("%d",&n->data);
    n->next=front_p[2];
    front_p[2]=n;
}

/* ================= CIRCULAR DYNAMIC ================= */

void ins_cir_front_d()
{
    struct node *n=malloc(sizeof(struct node));
    printf("Enter element: ");
    scanf("%d",&n->data);

    if(front_p[3]==NULL)
    {
        front_p[3]=rear_p[3]=n;
        n->next=n;
    }
    else
    {
        n->next=front_p[3];
        rear_p[3]->next=n;
        front_p[3]=n;
    }
}

void ins_cir_rear_d(int p)
{
    struct node *n=malloc(sizeof(struct node));
    printf("Enter element: ");
    scanf("%d",&n->data);

    if(front_p[p]==NULL)
    {
        front_p[p]=rear_p[p]=n;
        n->next=n;
    }
    else
    {
        rear_p[p]->next=n;
        rear_p[p]=n;
        n->next=front_p[p];
    }
}

void del_cir_front_d(int p)
{
    struct node *t;
    if(front_p[p]==NULL)
        printf("\nQueue Empty\n");
    else
    {
        t=front_p[p];
        front_p[p]=t->next;
        rear_p[p]->next=front_p[p];
        free(t);
    }
}

void del_cir_rear_d()
{
    struct node *t=front_p[3];
    while(t->next!=rear_p[3]) t=t->next;
    free(rear_p[3]);
    rear_p[3]=t;
    rear_p[3]->next=front_p[3];
}

void display_p(struct node *f)
{
    while(f)
    {
        printf("%d ",f->data);
        f=f->next;
    }
    printf("\n");
}

void display_cp(struct node *f)
{
    struct node *t=f;
    if(!f) return;
    do
    {
        printf("%d ",t->data);
        t=t->next;
    }while(t!=f);
    printf("\n");
}
