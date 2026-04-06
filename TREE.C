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
node *root = NULL;
node *P = NULL;
int count = 1;

// Function declarations

node *insert_complete(node *P, int digit);
node *insert_bst(node *P, int digit);
void preorder(node *P);
void inorder(node *P);
void postorder(node *P);
void search(node *P, int digit);
node *deletenode(int digit, node *P);

//MAIN FUNCTION

void main()
{
    int ch, ch1, digit;
    label1:
    printf("Choice 1: Complete Binary Tree\n");
    printf("Choice 2: Binary Search Tree\n");
    printf("Choice 3: Exit\n");
    printf("Enter your choice:\n");
    scanf("%d",&ch);
    switch(ch)
    {
        //BINARY TREE

        case 1:
        label2:
        printf("Choice 1: Insert a node.\n");
        printf("Choice 2: Preorder Traversal.\n");
        printf("Choice 3: Inorder Traversal.\n");
        printf("Choice 4: Postorder Traversal.\n");
        printf("Choice 5: Exit.\n");
        printf("Enter your choice:\n");
        scanf("%d",&ch1);
        switch(ch1)
        {
            case 1:
            printf("Enter numbers (0 to stop):\n");
            scanf("%d",&digit);
            while(digit!=0)
            {
                root = insert_complete(root,digit);
                scanf("%d",&digit);
            }
            goto label2;
            case 2:
            printf("Preorder:\n");
            preorder(root);
            printf("\n");
            goto label2;
            case 3:
            printf("Inorder:\n");
            inorder(root);
            printf("\n");
            goto label2;
            case 4:
            printf("Postorder:\n");
            postorder(root);
            printf("\n");
            goto label2;
            case 5:
            goto label1;
            default:
            printf("Invalid choice.\n");
            goto label2;
        }

        //Binary Search Tree 

        case 2:
        label3:
        printf("Choice 1: Insert a node.\n");
        printf("Choice 2: Search for a node.\n");
        printf("Choice 3: Preorder Traversal.\n");
        printf("Choice 4: Inorder Traversal.\n");
        printf("Choice 5: Postorder Traversal.\n");
        printf("Choice 6: Delete a node.\n");
        printf("Choice 7: Exit.\n");
        printf("Enter your choice:\n");
        scanf("%d",&ch1);
        switch(ch1)
        {
            case 1:
            printf("Enter numbers (0 to stop):\n");
            scanf("%d",&digit);
            while(digit!=0)
            {
                P = insert_bst(P,digit);
                scanf("%d",&digit);
            }
            goto label3;
            case 2:
            printf("Enter element to search:\n");
            scanf("%d",&digit);
            search(P,digit);
            goto label3;
            case 3:
            printf("Preorder:\n");
            preorder(P);
            printf("\n");
            goto label3;
            case 4:
            printf("Inorder:\n");
            inorder(P);
            printf("\n");
            goto label3;
            case 5:
            printf("Postorder:\n");
            postorder(P);
            printf("\n");
            goto label3;
            case 6:
            printf("Enter element to delete:\n");
            scanf("%d",&digit);
            P = deletenode(digit,P);
            goto label3;
            case 7:
            goto label1;
            default:
            printf("Invalid choice.\n");
            goto label3;
        }
        case 3:
        exit(0);
        default:
        printf("Invalid choice.\n");
        goto label1;
    }
    getch();
}

//BINARY TREE INSERT

node *insert_complete(node *P, int digit)
{
    if (P == NULL)
    {
        P = (node *)malloc(sizeof(node));
        P->left = P->right = NULL;
        P->num = digit;
        count++;
    }
    else if (count % 2 == 0)
        P->left = insert_complete(P->left, digit);
    else
        P->right = insert_complete(P->right, digit);

    return P;
}

//BINARY SEARCH TREE INSERT

node *insert_bst(node *P, int digit)
{
    if (P == NULL)
    {
        P = (node *)malloc(sizeof(node));
        P->left = P->right = NULL;
        P->num = digit;
    }
    else if (digit < P->num)
        P->left = insert_bst(P->left, digit);
    else if (digit > P->num)
        P->right = insert_bst(P->right, digit);
    else
        printf("Duplicate not allowed\n");

    return P;
}

//SEARCH

void search(node *P, int digit)
{
    if (P == NULL)
    {
        printf("Element not found\n");
        return;
    }

    if (digit == P->num)
        printf("Element found: %d\n", digit);
    else if (digit < P->num)
        search(P->left, digit);
    else
        search(P->right, digit);
}

//TRAVERSALS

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

//DELETE

node *deletenode(int digit, node *P)
{
    node *temp;

    if (P == NULL)
    {
        printf("Element not found\n");
        return P;
    }

    if (digit < P->num)
        P->left = deletenode(digit, P->left);
    else if (digit > P->num)
        P->right = deletenode(digit, P->right);
    else
    {
        if (P->left == NULL && P->right == NULL)
        {
            free(P);
            return NULL;
        }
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
        else
        {
            temp = P->right;
            while (temp->left != NULL)
                temp = temp->left;

            P->num = temp->num;
            P->right = deletenode(temp->num, P->right);
        }
    }
    return P;
}