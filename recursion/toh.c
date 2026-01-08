#include<stdio.h>
void toh(int ,char,char,char);
int i=0;
int main()
{
    int n;
  
    printf("enter the value of n");
    scanf("%d",&n);
    toh(n,'A','B','C');
    printf("\n");
    printf("Moves:%d",i);
    return 0;
}
void toh(int n,char src,char temp,char dest)
{
    i++;
    if(n==1)
    {
        printf("Move %d from %c to %c\n",n,src,dest);
    }
    else
    {
        toh(n-1,src,dest,temp);
        printf("Move %d from %c to %c\n",n,src,dest);
        toh(n-1,temp,src,dest);

    }
    
}