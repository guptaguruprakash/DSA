#include <stdio.h>
#include<stdlib.h>
#include<time.h>
#include<math.h>
#define max 200000
void swap(int *,int *);
void selection_sort(int [],int n);
void display(int [],int );
int main()
{
    int n,arr[max],i;
    time_t t1,t2;
    srand(time(NULL));
    double d;
    printf("Enter the number of element");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        arr[i]=rand()%100000;
    }
    t1=time(NULL);
   selection_sort(arr,n);
   t2=time(NULL);
   display(arr,n);
   d=difftime(t2,t1);
   printf("Time taken is %2f",d);
    return 0;
}
void display(int arr[],int n)
{
    int i;
    printf("\nSorted element using selection sort\n");
    for(i=0;i<n;i++)
    {
        printf("%d\t",arr[i]);
    }
}
void swap(int *a,int *b)
{
    int temp;
    temp=*a;
    *a=*b;
    *b=temp;
}
void selection_sort(int a[],int n)
{
    int i,j,pos;
    for(i=0;i<n-1;i++)
    {
      pos=i;
    for(j=i+1;j<n;j++)
    {
        if(a[j]<a[pos])
        {
            pos=j;
        }
    }
    if(pos!=i)
    {
        swap(&a[i],&a[pos]);
    }
    }
}