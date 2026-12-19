#include<stdio.h>
int main()
{
    int i;
    int n;
    long long a=0,b=1,c;
    printf("Enter a number or range: ");
    scanf("%d",&n);
    if(n<0 || n>90)
    {
        return 1;
    }
    for(i=1;i<=n;i++)
    {
        printf("%lld ",a);
        c=a+b;
        a=b;
        b=c;
    }
    printf("\n");
    return 0;
}
