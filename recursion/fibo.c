#include<stdio.h>
#include<stdlib.h>
int fib(int n);
long table[100];

int  main()
{
    int i;
    for(i=1;i<=100;i++)
    {
        table[i]=-1;
    }
    printf("%d",fib(43));

    return 0;
}
 int fib(int n)
{
    if(n==1 || n== 2)
    {
        return 1;
    }
        if(table[n]==-1)
        {

            table[n]= fib(n-1)+fib(n-2);

        }
            return table[n];
        

}