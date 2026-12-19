#include<stdio.h>
int main()
{
    int n,sum=0,product=1;
    printf("Enter a number: ");
    scanf("%d",&n);
    if(n<0)
    {
        return 1;
    }
    if(n==0)
    {
        product=0;
    }
    while(n)
    {
        int d=n%10;
        sum+=d;
        product*=d;
        n/=10;
    }
    printf("%s\n",sum==product?"Spy":"Not spy");
    return 0;
}
