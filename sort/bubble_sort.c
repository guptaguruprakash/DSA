#include<stdio.h>
#include<stdlib.h>
#include<time.h>
#define max 10000
void swap(int*,int*);
void bubble_sort(int [],int );
void display(int [],int );
int main()
{
    int n,arr[max],i;
    srand(time(NULL));
    time_t t1, t2;
    double d;
    printf("Enter the number of elements: ");
    scanf("%d",&n);
    
    for(i=0;i<n;i++)
    {
    arr[i]=rand()%10000;
    }
    printf("\nUnsorted elements:\n");
    display(arr, n);
    t1 = time(NULL);
    bubble_sort(arr, n);
    t2 = time(NULL);
    d = difftime(t2, t1);
    printf("\nSorted elements using bubble sort:\n");
    display(arr, n);
    printf("\nTime taken: %.6f seconds\n", d);
    return 0;
}
void bubble_sort(int a[],int n)
{
    int i,j;
    for(i=0;i<n-1;i++)
    {
       for(j=0;j<n-i-1;j++)
       {
        if(a[j]>a[j+1])
        {
            swap(&a[j],&a[j+1]);
        }
       }
    }
}
void swap(int *a,int *b)
{ 
    int temp;
    temp=*a;
    *a=*b;
    *b=temp;

}
void display(int arr[],int n)
{
    int i;
    
    for(i=0;i<n;i++)
    {
        printf("%d\t",arr[i]);
    }
}
