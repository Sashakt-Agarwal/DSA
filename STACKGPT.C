#include <stdio.h>
#include <stdlib.h>

#define MAX 5

int stack[MAX];
int top = -1;

struct stackd {
    int n;
    struct stackd *next;
};
typedef struct stackd st;
st *topd = NULL;

// Static stack functions
void push() {
    int item;
    if (top == MAX - 1) {
        printf("Stack Overflow\n");
    } else {
        printf("Enter item to be pushed: ");
        scanf("%d", &item);
        stack[++top] = item;
    }
}

void pop() {
    if (top == -1) {
        printf("Stack Underflow\n");
    } else {
        printf("%d popped from stack\n", stack[top--]);
    }
}

void display() {
    if (top == -1) {
        printf("Stack is empty.\n");
    } else {
        printf("Stack elements are:\n");
        for (int i = top; i >= 0; i--) {
            printf("%d\n", stack[i]);
        }
    }
}

// Dynamic stack functions
void pushd() {
    st *node = (st*)malloc(sizeof(st));
    printf("Enter the number: ");
    scanf("%d", &node->n);
    node->next = topd;
    topd = node;
}

void popd() {
    if (topd == NULL) {
        printf("Stack is Empty.\n");
    } else {
        st *temp = topd;
        printf("%d popped from stack\n", temp->n);
        topd = topd->next;
        free(temp);
    }
}

void displayd() {
    if (topd == NULL) {
        printf("Stack is empty.\n");
    } else {
        st *temp = topd;
        printf("Stack elements are:\n");
        while (temp != NULL) {
            printf("%d\n", temp->n);
            temp = temp->next;
        }
    }
}

int main() {
    int ch, ch1, ch2;

    while (1) {
        printf("\nChoice 1: Static Implementation\n");
        printf("Choice 2: Dynamic Implementation\n");
        printf("Choice 3: Exit\n");
        printf("Enter your Choice: ");
        scanf("%d", &ch);

        switch (ch) {
            case 1:
                while (1) {
                    printf("\nStatic Stack Menu:\n");
                    printf("1. Push\n2. Pop\n3. Display\n4. Exit\n");
                    scanf("%d", &ch1);
                    if (ch1 == 1) push();
                    else if (ch1 == 2) pop();
                    else if (ch1 == 3) display();
                    else break;
                }
                break;

            case 2:
                while (1) {
                    printf("\nDynamic Stack Menu:\n");
                    printf("1. Push\n2. Pop\n3. Display\n4. Exit\n");
                    scanf("%d", &ch2);
                    if (ch2 == 1) pushd();
                    else if (ch2 == 2) popd();
                    else if (ch2 == 3) displayd();
                    else break;
                }
                break;

            case 3:
                exit(0);
        }
    }
    return 0;
}