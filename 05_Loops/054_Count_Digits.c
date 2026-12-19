#include<stdio.h>
int main()
{
    int n,count=0;
    printf("Enter a number: ");
    scanf("%d",&n);
    if(n<0)
    {
        n=-n;
    }
    if(n==0)
    {
        count=1;
    }
    while(n)
    {
        count++;
        n/=10;
    }
    printf("Digits=%d\n",count);
    return 0;
}
