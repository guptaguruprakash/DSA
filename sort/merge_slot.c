#include <stdio.h>
#include<stdlib.h>
#include<time.h>
void merge(int arr[],int s,int mid,int e)
{
    int *temp=(int *)malloc((e-s+1)*sizeof(int));
    if(temp == NULL)
    {
        printf("Memory allocation failed!\n");
        return;
    }
    int i=s,j=mid+1,k=0;
    while(i<=mid && j<=e)
    {
        if(arr[i]<arr[j])
        {
           temp[k++]=arr[i++];
        }
        else
        {
            temp[k++]=arr[j++];
        }
      
    }
    while(i<=mid)
    {
        temp[k++]=arr[i++];
    }
    while(j<=e)
    {
        temp[k++]=arr[j++];
    }
    for(i=s,k=0;i<=e;k++,i++)
    {
     arr[i]=temp[k];
    }
    free(temp);
}
void mergeSort(int arr[],int s,int e)
{
    int mid;
if(s<e)
{
    mid=(s+e)/2;
    mergeSort(arr,s,mid);
    mergeSort(arr,mid+1,e);
    merge(arr,s,mid,e);
}
}


int main()
{
    int n;
    int i;
    time_t t1,t2;
    double d;
    printf("Enter the number of integer: ");
    srand(time(NULL));
    scanf("%d",&n);
    if(n <= 0)
    {
        printf("Please enter a positive number!\n");
        return 1;
    }
    int *arr=(int*)malloc(n*sizeof(int));
    if(arr == NULL)
    {
        printf("Memory allocation failed!\n");
        return 1;
    }
    for(i=0;i<n;i++)
    {
        // printf("Enter the %d element",i+1);
        // scanf("%d",&arr[i]);
        arr[i]=rand()%100000;
    }
    t1=time(NULL);
    mergeSort(arr,0,n-1);
    t2=time(NULL);
    d=difftime(t2,t1);
    printf("Sorted Element are:\n");
   for(i=0;i<n;i++)
   {
    printf("%d\t",arr[i]);
   }
   printf("\nTime taken is %.2f seconds\n",d);
   free(arr);
    return 0;
}