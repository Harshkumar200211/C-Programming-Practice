#include<stdio.h>
int main()
{
    int n,sum=0;
    printf("Enter a number: ");
    scanf("%d",&n);
    if(n<0)
    {
        n=-n;
    }
    while(n)
    {
        sum+=n%10;
        n/=10;
    }
    printf("Sum=%d\n",sum);
    return 0;
}
