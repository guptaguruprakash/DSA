#include <stdio.h>
// void swap(int *,int *);
void insertion_sort(int [],int n);
void display(int [],int );
int main()
{
    int n,arr[100],i;
    printf("Enter the number of element");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        printf("Enter %d element",i+1);
        scanf("%d",&arr[i]);
    }
   insertion_sort(arr,n);
   display(arr,n);
    return 0;
}
void display(int arr[],int n)
{
    int i;
    printf("\nSorted element using insertion sort\n");
    for(i=0;i<n;i++)
    {
        printf("%d\t",arr[i]);
    }
}
// void swap(int *a,int *b)
// {
//     int temp;
//     temp=*a;
//     *a=*b;
//     *b=temp;
// }
void insertion_sort(int a[],int n)
{
   int i,j,temp;
   for(i=0;i<n;i++)
   {
    temp=a[i];
    j=i-1;
    while(j>=0 && temp<a[j])
    {
        a[j+1]=a[j];
        j=j-1;
    }
    a[j+1]=temp;
   }
}