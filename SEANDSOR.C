//Program for Searching and Sorting.
#include <stdio.h>
#include <conio.h>
#include<stdlib.h>
#include <math.h>

// Function Declarations:

//Searching.

void linearsearch(int arr[],int n,int num);
void binarysearch(int arr[],int n, int num);

//Sorting.

void selectionsort(int arr[],int n);
void bubblesort(int arr[],int n);
void insertionsort(int arr[],int n);
void quicksort(int arr[],int first,int last);
void mergesort(int arr[],int start,int end);
void merge(int arr[],int start,int mid,int end);
int max_value(int arr[],int n);
void push_bucket(int digit,int value,int bucket[][10]);
void pop_bucket(int arr[],int bucket[][10]);
void bucketsort(int arr[],int n);
void makeheap(int arr[],int n);
void heapsort(int arr[],int n);
void display(int arr[],int n);
void main()
{
int arr[50],n,ch,ch1,num,i;
clrscr();
printf("Enter number of elements in array: ");
scanf("%d",&n);
if(n>50)
{
printf("Out of Array size.\n");
exit(1);
}
else
{
    printf("Enter %d elements:\n",n);
    for(i=0;i<n;i++)
    {
      scanf("%d", &arr[i]);
    }
    label1:
    printf("Choice 1: Searching in the aray.\n");
    printf("Choice 2: Sorting in the aray.\n");
    printf("Choice 3: Display Array\n");
    printf("Choice 4: Exit.\n");
    printf("Enter your choice: ");
    scanf("%d", &ch);
    switch(ch)
    {
      case 1:
      label2:
      printf("Choice 1: Linear Search\n");
      printf("Choice 2. Binary Search\n");
      printf("Choice 3: Display Array\n");
      printf("Choice 4: Exit.\n");
      printf("Enter your choice: ");
      scanf("%d", &ch1);
      switch(ch1)
      {
        case 1:
	printf("Enter element to search (Linear Search): ");
	scanf("%d",&num);
	linearsearch(arr,n,num);
	goto label2;
        case 2:
	printf("Enter element to search (Binary Search): ");
	scanf("%d",&num);
	binarysearch(arr,n,num);
	goto label2;
        case 3:
        display(arr,n);
	goto label2;
        case 4:
        printf("Exit.\n");
        break;
        default:
	printf("Invalid choice.\n");
        goto label2;
      } 
      goto label1;
      case 2:
      label3:
      printf("Choice 1: Selection Sort.\n");
      printf("Choice 2: Bubble Sort.\n");
      printf("Choice 3: Insertion Sort.\n");
      printf("Choice 4: Quick Sort.\n");
      printf("Choice 5: Merge Sort.\n");
      printf("Choice 6: Bucket Sort\n");
      printf("Choice 7: Heap Sort\n");
      printf("Choice 8: Display Array\n");
      printf("Choice 9: Exit.\n");
      printf("Enter your choice: ");
      scanf("%d", &ch1);
      switch(ch1)
      {
        case 1:
	selectionsort(arr,n);
	printf("Array sorted using Selection Sort.\n");
	goto label3;
	case 2:
	bubblesort(arr,n);
	printf("Array sorted using Bubble Sort.\n");
	goto label3;
        case 3:
	insertionsort(arr,n);
	printf("Array sorted using Insertion Sort.\n");
	goto label3;
	case 4:
        quicksort(arr,0,(n-1));
        printf("Array sorted using Quick Sort.\n");
	goto label3;
	case 5:		
        mergesort(arr,0,(n-1));
	printf("Array sorted using Merge Sort.\n");					
	goto label3;
        case 6:										
        bucketsort(arr,n);
        printf("Array sorted using Bucket Sort.\n");				
	goto label3;
        case 7:											makeheap(arr,n);
        heapsort(arr,n);				
	goto label3;
	case 8:
        display(arr,n);
	goto label3;
        case 9:
        printf("Exit.\n");
        break;
        default:
	printf("Invalid choice.\n");
        goto label3;
      }
      goto label1;
      case 3:
      display(arr,n);
      goto label1;
      case 4:
      exit(1);
      default:
      printf("Invalid choice.\n");
      goto label1;
   }
   getch();
}
}

// Function Definitions

void linearsearch(int arr[],int n,int num)
{
    int i,f=0;
    for(i=0;i< n;i++)
    {
	if(arr[i]==num)
	{
	    printf("Element %d found at position %d.\n", num, i + 1);
	    f=1;
	    break;
	}
    }
    if(f==0)
    printf("Element %d not found.\n", num);
}

void binarysearch(int arr[], int n, int num)
{
    int s=0,l=n-1,m,f=0;      // Binary search requires sorted array
    selectionsort(arr,n);
    while(s<=l)
    {
	m=(s+l)/2;
	if(arr[m]==num)
	{
	    printf("Element %d found at position %d.\n", num, m + 1);
	    f=1;
	    break;
	}
	else if(arr[m]<num)
	    s=m+1;
	else
	    l=m-1;
    }
    if(f==0)
	printf("Element %d not found.\n", num);
}

void selectionsort(int arr[], int n)
{
    int i,j,min,p,t;
    for(i = 0; i < n - 1; i++)
    {
	min=arr[i];
	p=i;
	for(j = i + 1; j < n; j++)
	{
	    if(arr[j] < arr[p])
	      {  min =arr[j];
		 p=j;
	      }
	}
	t=arr[i];
	arr[i]=arr[p];
	arr[p]=t;
    }
    printf("Sorted Array elements are: ");
    for(i = 0; i < n; i++)
    {	
        printf("%d ", arr[i]);
    }
    printf("\n");
}

void bubblesort(int arr[], int n)
{
    int i, j, t;
    for(i = 0; i < n - 1; i++)
    {
	for(j = 0; j < n - i - 1; j++)
	{
	    if(arr[j] > arr[j + 1])
	    {
		t= arr[j];
		arr[j] = arr[j + 1];
		arr[j + 1] = t;
	    }
	}
    }
    printf("Sorted Array elements are: ");
    for(i = 0; i < n; i++)
    {
	printf("%d ", arr[i]);
    }
    printf("\n");
}

void insertionsort(int arr[], int n)
{
    int i, j, t;
    for(i = 1; i < n; i++)
    {
        t=arr[i];
        j=i-1;
        while(j>= 0 && arr[j] >t)
        {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = t;
    }
    printf("Sorted Array elements are: ");
    for(i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

void quicksort(int arr[],int first,int last)
{
int mid,high,low,t;
mid=arr[(first+last)/2];
low=first;
high=last;
while(low<=high)
{
while(arr[high]>mid)
{
high--;
}
while(arr[low]<mid)
{
low++;
}
if(low<=high)
{
t=arr[low];
arr[low]=arr[high];
arr[high]=t;
low++;
high--;
}
}
if(first >= last)
return;
if(first<high)
quicksort(arr,first,high);
if(low<last)
quicksort(arr,low,last);
}

//Merge Sort

void mergesort(int arr[],int start,int end)
{
int mid;
if(start<end)
{
mid=(start+end)/2;
mergesort(arr,start,mid);
mergesort(arr,mid+1,end);
merge(arr,start,mid,end);
}
}

void merge(int arr[],int start,int mid,int end)
{
int b[end+1];
int i=start,j=mid+1,k=start;
while(i<=mid && j<=end)
{
if(arr[i]<arr[j])
{
b[k]=arr[i];
k++;
i++;
}
else
{
b[k]=arr[j];
k++;
j++;
}
}
while(i<=mid)
{
b[k]=arr[i];
k++;
i++;
}
while(j<=end)
{
b[k]=arr[j];
k++;
j++;
}
for(i=start;i<=end;i++)
{
arr[i]=b[i];
}
}

//Bucket Sort

int max_value(int arr[],int n)
{
int i,l=arr[0],c=0;
for(i=1;i<n;i++)
{
if(l<arr[i])
l=arr[i];
}
while(l!=0)
{
c++;
l=l/10;
}
return c;
}

void push_bucket(int digit,int value,int bucket[][10])
{
int i=0;
if(bucket[i][digit]!=0)
{
while(bucket[i][digit]!=0)
i++;
bucket[i][digit]=value;
}
else
bucket[i][digit]=value;
}

void pop_bucket(int arr[],int bucket[][10])
{
int i,j,c=0;
for(i=0;i<=9;i++)
{
j=0;
while(bucket[j][i]!=0)
{
arr[c++]=bucket[j][i];
j++;
}
}
}

void bucketsort(int arr[],int n)
{
int bucket[n][10];
int i,j,digit,l,x,y;
l=max_value(arr,n);
for(i=1;i<=l;i++)
{
for(j=0;j<n;j++)
{
digit=(arr[j]/(int)pow(10,(i-1)))%10;
push_bucket(digit,arr[j],bucket);
}
pop_bucket(arr,bucket);
}
for(int x=0;x<n;x++)
{
for(int y=0;y<10;y++)
{
bucket[x][y]=0;
}
}
}

//Heap Sort

void makeheap(int arr[],int n)
{
int i,val,s,f;
for(i=1;i<n;i++)
{
val=arr[i];
s=i;
f=(s-1)/2;
while(s>0 && arr[f]<val)
{
arr[s]=arr[f];
s=f;
f=(s-1)/2;
}
arr[s]=val;
}
}

void heapsort(int arr[],int n)
{
int i,s,f,ivalue;
for(i=n-1;i>0;i--)
{
ivalue=arr[i];
arr[i]=arr[0];
f=0;
if(i==1)
s=-1;
else
s=1;
if(i>2 && arr[2]>arr[1])
s=2;
while(s>=0 && ivalue<arr[s])
{
arr[f]=arr[s];
f=s;
s=2*f+1;
if(s+1<=i-1 && arr[s]<arr[s+1])
s++;
if(s>i-1)
s=-1;
}
arr[f]=ivalue;
}
}

void display(int arr[], int n)
{
    int i;
    printf("Array elements are: ");
    for(i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}