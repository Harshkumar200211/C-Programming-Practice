#include<stdio.h>
int fib(int n)
{
    if(n<=1)
    {
        return n;
    }
    return fib(n-1)+fib(n-2);
}
int main()
{
    int i;
    int n;
    printf("Enter input values: ");
    scanf("%d",&n);
    if(n<0 || n>40)
    {
        return 1;
    }
    for(i=0;i<n;i++)
    {
        printf("%d ",fib(i));
    }
    printf("\n");
    return 0;
}
