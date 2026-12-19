#include<stdio.h>
int main()
{
    int n,product=1;
    printf("Enter a number: ");
    scanf("%d",&n);
    if(n<0)
    {
        n=-n;
    }
    if(n==0)
    {
        product=0;
    }
    while(n)
    {
        product*=n%10;
        n/=10;
    }
    printf("Product=%d\n",product);
    return 0;
}
