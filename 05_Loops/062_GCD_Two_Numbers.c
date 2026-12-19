#include<stdio.h>
int main()
{
    int a,b,t;
    printf("Enter a number or range: ");
    scanf("%d%d",&a,&b);
    if(a<0)
    {
        a=-a;
    }
    if(b<0)
    {
        b=-b;
    }
    while(b)
    {
        t=a%b;
        a=b;
        b=t;
    }
    printf("GCD=%d\n",a);
    return 0;
}
