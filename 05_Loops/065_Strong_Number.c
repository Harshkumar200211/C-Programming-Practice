#include<stdio.h>
int main()
{
    int i;
    int n,x,sum=0;
    printf("Enter a number or range: ");
    scanf("%d",&n);
    if(n<0)
    {
        return 1;
    }
    x=n;
    do
    {
        int d=x%10,f=1;
        for(i=1;i<=d;i++)
        {
            f*=i;
        }
        sum+=f;
        x/=10;
    }while(x);
    printf("%s\n",sum==n?"Strong":"Not strong");
    return 0;
}
