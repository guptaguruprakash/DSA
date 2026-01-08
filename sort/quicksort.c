#include <stdio.h>
#include<stdlib.h>
#define max 500000
#include<time.h>
void swap(int *,int *);
int partition(int a[],int s,int e);
void quick_sort(int a[],int s,int e);
int main()
{
    int n;
    int i;
    int arr[max];
    srand(time(NULL));
    time_t t1,t2;
    double d;
    printf("Enter the number of integer");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        arr[i]=rand()%100000;
    }
    t1=time(NULL);
    quick_sort(arr,0,n-1);
    t2=time(NULL);
    d=difftime(t2,t1);
    printf("Sorted Element are:\n");
   for(i=0;i<n;i++)
   {
    printf("%d\t",arr[i]);
   }
   printf("\nTime taken is %2f",d);
   return 0;
}
void quick_sort(int a[],int s,int e)
{
    int p;
if(s<e)
{
    p=partition(a,s,e);
    quick_sort(a,s,p-1);
    quick_sort(a,p+1,e);
}
}
int partition(int a[], int l,int r)
{
   int x=l,y=r,pivot=a[l];
   while(x<y)
   {
    while(a[x]<=pivot && x<=r)
    {
        x++;
    }
    while(a[y]>pivot && y>=l)
    {
        y--;
    }
    if(x<y)
    {
        swap(&a[x],&a[y]);
    }
   }
   a[l]=a[y];
   a[y]=pivot;
   return y;
}
void swap(int *a,int *b)
{
    int temp=*a;
    *a=*b;
    *b=temp;
}