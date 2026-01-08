#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int getmax(int [],int);
void radix_sort(int [],int);
void countSort(int [],int,int);
int main()
{
    int n,i;
    printf("enter the number of element");
    scanf("%d",&n);
    int a[n];
    srand(time(NULL));
    time_t t1,t2;
    double d;
    for(i=0;i<n;i++)
    {
        // printf("Enter %d element",i+1);
        // scanf("%d",&a[i]);
        a[i]=rand()%100000;
    }
    t1=time(NULL);
    radix_sort(a,n);
    t2=time(NULL);
    d=difftime(t2,t1);
    printf("\n");
    printf("Sorted elements are:\n");
     for(i=0;i<n;i++)
    {
       printf("%d\t",a[i]);
    }
    printf("\nTime take is %2f",d);
    return 0;
}
int getmax(int a[],int n)
{
    int max=a[0],i;
    for(i=0;i<n;i++)
    {
         if(max<a[i])
         {
            max=a[i];
         }
    }
    return max;
}
void radix_sort(int a[],int n)
{
    int max=getmax(a,n),pos;
    for(pos=1;max/pos>0;pos*=10)
    {
        countSort(a,n,pos);
    }
}
void countSort(int a[],int n,int pos)
{
    int count[10]={0},i,k=10;
    int c[n];
    for(i=0;i<n;i++)
    {
        ++count[(a[i]/pos)%10];
    }
    for(i=1;i<k;i++)
    {
        count[i]=count[i]+count[i-1];
    }
    for(i=n-1;i>=0;i--)
    {
      c[--count[(a[i]/pos)%10]]=a[i];
    }
    for(i=0;i<n;i++)
    {
        a[i]=c[i];
    }
}