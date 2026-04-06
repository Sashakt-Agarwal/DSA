#include <stdio.h>
#include <stdlib.h>
#include <conio.h>

struct node
{
    int num;
    struct node *left;
    struct node *right;
};

typedef struct node node;

node *P = NULL;

int select();
node *insert(node *P, int digit);
void search(node *P, int digit);
void preorder(node *P);
void inorder(node *P);
void postorder(node *P);
node *deletenode(int digit, node *P);

void main()
{
    int choice;
    int digit;

    do
    {
        choice = select();

        switch (choice)
        {
        case 1:
            puts("Enter integer (To quit enter 0)");
            scanf("%d", &digit);

            while (digit != 0)
            {
                P = insert(P, digit);
                scanf("%d", &digit);
            }
            break;

        case 2:
            puts("Enter the number to be searched");
            scanf("%d", &digit);
            search(P, digit);
            break;

        case 3:
            puts("\nPreorder traversal:");
            preorder(P);
            break;

        case 4:
            puts("\nInorder traversal:");
            inorder(P);
            break;

        case 5:
            puts("\nPostorder traversal:");
            postorder(P);
            break;

        case 6:
            puts("Enter element to delete:");
            scanf("%d", &digit);
            P = deletenode(digit, P);
            break;

        case 7:
            puts("END");
            exit(0);
        }

    } while (choice != 7);
}

int select()
{
    int selection;

    do
    {
        puts("1: Insert node");
        puts("2: Search node");
        puts("3: Preorder");
        puts("4: Inorder");
        puts("5: Postorder");
        puts("6: Delete node");
        puts("7: Exit");
        puts("Enter your choice:");
        scanf("%d", &selection);

        if (selection < 1 || selection > 7)
        {
            puts("Wrong choice");
            getch();
        }

    } while (selection < 1 || selection > 7);

    return selection;
}

node *insert(node *P, int digit)
{
    if (P == NULL)
    {
        P = (node *)malloc(sizeof(node));
        P->left = P->right = NULL;
        P->num = digit;
    }
    else 
    {
    if (digit < P->num)
        P->left = insert(P->left, digit);
    else if (digit > P->num)
        P->right = insert(P->right, digit);
    else
    {
        puts("Duplicate node not allowed");
    }
    }
    return P;
}

void search(node *P, int digit)
{
    if (P == NULL)
    {
        puts("Number does not exist");
        return;
    }
    else
    {
    if (digit == P->num)
        printf("Number found: %d\n", digit);
    else if (digit < P->num)
        search(P->left, digit);
    else
        search(P->right, digit);
    }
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

void inorder(node *P)  // AlSO Asending sorted tree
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

node *deletenode(int digit, node *P)
{
    node *temp;

    if (P == NULL)
    {
        puts("Element not found");
        return P;
    }

    if (digit < P->num)
        P->left = deletenode(digit, P->left);
    else if (digit > P->num)
        P->right = deletenode(digit, P->right);
    else
    {
        // No child
        if (P->left == NULL && P->right == NULL)
        {
            free(P);
            return NULL;
        }
        // One child
        else if (P->left == NULL)
        {
            temp = P->right;
            free(P);
            return temp;
        }
        else if (P->right == NULL)
        {
            temp = P->left;
            free(P);
            return temp;
        }
        // Two children
        else
        {
        temp = P->right;
        while (temp->left != NULL)
        {
          temp = temp->left;
        }
        P->num = temp->num;
        P->right = deletenode(temp->num, P->right);
        }
    }
    return P;
}