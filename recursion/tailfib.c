#include<stdio.h>
#include<stdlib.h>
int fib(int n,int a)
{
    if(n==1)
    {
        return a;

    }
    else
    {
        return fib(n-1,n*a);
    }
}
int main()
{
    printf("%d",fib(5,1));
    return 0;
}