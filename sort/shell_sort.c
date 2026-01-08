#include <stdio.h>
#include<time.h>
#include<stdlib.h>
void swap(int *, int *);
void shell_sort(int[], int);
int main()
{
    int n;
    int i;
    printf("Enter the number of integer");
    scanf("%d", &n);
    int *arr = (int *)malloc(n * sizeof(int));
    srand(time(NULL));
    time_t t1,t2;
    double d;
    for (i = 0; i < n; i++)
    {
        // printf("Enter the %d element", i + 1);
        // scanf("%d", &arr[i]);
        arr[i]=rand()%100000;
    }
    t1=time(NULL);
    shell_sort(arr, n);
    t2=time(NULL);
    d=difftime(t2,t1);
    printf("Sorted Element are:\n");
    for (i = 0; i < n; i++)
    {
        printf("%d\t", arr[i]);
    }

    printf("\ntime taken is %2f",d);
    return 0;
}
void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}
void shell_sort(int a[], int n)
{
    int gap, i, j;
    for (gap = n / 2; gap >= 1; gap=gap / 2)
    {
        for (j = gap; j < n; j++)
        {
            for (i = j - gap; i >= 0; i=i - gap)
            {
                if (a[i + gap] < a[i])
                {
                    swap(&a[i + gap], &a[i]);
                }
                else
                {
                    break;
                }
            }
        }
    }
}
