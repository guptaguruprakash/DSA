#include<iostream>
#include<stdlib.h>
#include<chrono>
#include<ctime>
#define max 200000
using namespace  std;
void swap(int *a,int *b)
{
int temp=*a;
*a=*b;
*b=temp;
}
void max_heapify(int a[],int i, int n)
{
    int l=2*i,r=2*i+1,largest=i;
    if(l<=n && a[l]>a[largest])
    {
      largest=l;
    }
    if(r<=n && a[r]>a[largest])
    {
        largest=r;
    }
    if(i!=largest)
    {
        swap(&a[i],&a[largest]);
        max_heapify(a,largest,n);
    }

}
void build_max_heap(int a[],int n)
{
    int i;
    for(i=n/2;i>=1;i--)
    {
        max_heapify(a,i,n);
    }
}
void heap_sort(int a[],int n)
{
    int i;
    build_max_heap(a,n);
    for(i=n;i>=2;i--)
    {
        swap(&a[n],&a[1]);
        n=n-1;
        max_heapify(a,1,i);
    }
}
void display(int a[],int n)
{
    int i;
    printf("\nSorted element using selection sort\n");
    for(i=1;i<=n;i++)
    {
     cout<<a[i]<<" ";
    }
    cout<<endl;
}
int main()
{
    int n,arr[max],i;
    time_t t1,t2;
  
    double d;
    srand(time(NULL));
    cout<<"Enter the number of element";
    cin>>n;
    for(i=0;i<n;i++)
    {
        arr[i]= rand();
    }
    display(arr,n);
    t1=time(NULL);
   heap_sort(arr,n);
   t2=time(NULL);
   display(arr,n);
   d=difftime(t2,t1);
   cout<<"time take is"<<" "<<d<<endl;
    return 0;
}