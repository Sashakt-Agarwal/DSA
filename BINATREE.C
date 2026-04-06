#include <stdio.h>
#include <stdlib.h>

struct node
{
    int num;
    struct node *left;
    struct node *right;
};

typedef struct node node;

node *insert(node *P, int digit)
{
    if (P == NULL)
    {
        P = (node *)malloc(sizeof(node));
        P->left = P->right = NULL;
        P->num = digit;
        count++;
    }
    else if (count % 2 == 0)
        P->left = insert(P->left, digit);
    else
        P->right = insert(P->right, digit);

    return P;
}

void preorder(node *P)
{
    if (P != NULL)
    {
        printf("%d ", P->num);
        preorder(P->left);
        preorder(P->right);
    }
}

void inorder(node *P)
{
    if (P != NULL)
    {
        inorder(P->left);
        printf("%d ", P->num);
        inorder(P->right);
    }
}

void postorder(node *P)
{
    if (P != NULL)
    {
        postorder(P->left);
        postorder(P->right);
        printf("%d ", P->num);
    }
}

int count = 1;

int select()
{
    int selection;
    do
    {
        printf("1: Insert\n2: Preorder\n3: Inorder\n4: Postorder\n5: Exit\n");
        scanf("%d", &selection);

        if (selection < 1 || selection > 5)
            printf("Wrong choice\n");

    } while (selection < 1 || selection > 5);

    return selection;
}

int main()
{
    int choice;
    int digit;

    do
    {
        choice = select();

        switch (choice)
        {
        case 1:
            printf("Enter numbers (0 to stop):\n");
            scanf("%ld", &digit);

            while (digit != 0)
            {
                root = insert(root, digit);
                scanf("%ld", &digit);
            }
            break;

        case 2:
            printf("Preorder:\n");
            preorder(root);
            break;

        case 3:
            printf("Inorder:\n");
            inorder(root);
            break;

        case 4:
            printf("Postorder:\n");
            postorder(root);
            break;

        case 5:
            printf("END\n");
            exit(0);
        }

    } while (choice != 5);
}

