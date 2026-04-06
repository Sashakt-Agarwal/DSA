#include<stdio.h>
#include<stdlib.h>

int n, a[100];


void insertionsort();
void bubblesort();
void selectionsort();
void mergesort();
void quicksort();
void linsearch();
void binsearch();
void bucketsort();
void merge_sort_helper(int left, int right);
void merge(int left,int mid,int right);


void quick_helper(int left,int right);
int partition(int left,int right);


void display();

int main() {
    int choice, sch;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter numbers:\n");
    for(int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    while(1) {   
        printf("\nEnter your choice\n");
        printf("1 for searching\n");
        printf("2 for sorting\n");
        printf("3 for exit\n");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                linsearch(); 
                break;

            case 2:
                while(1) {  
                    printf("\nSorting Menu:\n");
                    printf("1 Insertion Sort\n");
                    printf("2 Selection Sort\n");
                    printf("3 Quick Sort\n");
                    printf("4 Merge Sort\n");
                    printf("5 Bubble Sort\n");
                    printf("6 Bucket Sort\n");
                    printf("7 Back\n");

                    scanf("%d", &sch);

                    switch(sch) {
                        case 1: insertionsort(); break;
                        case 2: selectionsort(); break;
                        case 3: quicksort(); break;
                        case 4: mergesort(); break;
                        case 5: bubblesort(); break;

                        case 6:
                            bucketsort();   
                            display();      
                            break;

                        case 7:
                            break;  
                    }

                    if(sch == 7)
                        break;
                }
                break;

            case 3:
                exit(0);
        }
    }
}
void selectionsort() {
    int i, j, min_idx;

    for(i = 0; i < n-1; i++) {
        min_idx = i;

        for(j = i+1; j < n; j++) {
            if(a[j] < a[min_idx])
                min_idx = j;
        }

        int temp = a[i];
        a[i] = a[min_idx];
        a[min_idx] = temp;
    }

    display();
}

void bubblesort() {
    int i, j;

    for(i = 0; i < n-1; i++) {
        for(j = 0; j < n-i-1; j++) {
            if(a[j] > a[j+1]) {
                int temp = a[j];
                a[j] = a[j+1];
                a[j+1] = temp;
            }
        }
    }

    display();
}



void merge_sort_helper(int left, int right) {
    if(left < right) {
        int mid = (left + right) / 2;

        merge_sort_helper(left, mid);
        merge_sort_helper(mid + 1, right);

        merge(left, mid, right);
    }
}

void mergesort() {
    merge_sort_helper(0, n - 1);
    display();
}
void merge(int left, int mid, int right) {
    int i = left;
    int j = mid + 1;
    int k = left;

    int temp[100];  

    
    while(i <= mid && j <= right) {
        if(a[i] <= a[j]) {
            temp[k] = a[i];
            i++;
        } else {
            temp[k] = a[j];
            j++;
        }
        k++;
    }

    
    while(i <= mid) {
        temp[k] = a[i];
        i++;
        k++;
    }

    
    while(j <= right) {
        temp[k] = a[j];
        j++;
        k++;
    }

    
    for(i = left; i <= right; i++) {
        a[i] = temp[i];
    }
}

void quicksort() {
    quick_helper(0, n-1);
    display();
}

void quick_helper(int left, int right) {
    if(left < right) {
        int pi = partition(left, right);

        quick_helper(left, pi-1);
        quick_helper(pi+1, right);
    }
}

int partition(int left, int right) {
    int pivot = a[right];
    int i = left - 1;

    for(int j = left; j < right; j++) {
        if(a[j] <= pivot) {
            i++;
            int temp = a[i];
            a[i] = a[j];
            a[j] = temp;
        }
    }

    int temp = a[i+1];
    a[i+1] = a[right];
    a[right] = temp;

    return i+1;
}



void bucketsort() {
    int i;
    int count[100] = {0};

    for(i = 0; i < n; i++) {
        count[a[i]]++;
    }

    int k = 0;
    for(i = 0; i < 100; i++) {
        while(count[i] > 0) {
            a[k++] = i;
            count[i]--;
        }
    }

    display();
}



void display() {
    printf("Array: ");
    for(int i = 0; i < n; i++)
        printf("%d ", a[i]);
    printf("\n");
}