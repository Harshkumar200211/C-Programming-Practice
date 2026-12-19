#include<stdio.h>
unsigned long long factorial(int n)
{
    int i;
    unsigned long long f=1;
    for(i=2;i<=n;i++)
    {
        f*=i;
    }
    return f;
}
int main()
{
    int n;
    printf("Enter function input values: ");
    scanf("%d",&n);
    if(n<0 || n>20)
    {
        return 1;
    }
    printf("%llu\n",factorial(n));
    return 0;
}
