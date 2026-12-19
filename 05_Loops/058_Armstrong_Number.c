#include<stdio.h>
int main()
{
    int i;
    int n,x,digits=0,sum=0;
    printf("Enter a number or range: ");
    scanf("%d",&n);
    if(n<0)
    {
        printf("Not Armstrong\n");
        return 0;
    }
    x=n;
    do
    {
        digits++;
        x/=10;
    }while(x);
    x=n;
    do
    {
        int d=x%10,p=1;
        for(i=0;i<digits;i++)
        {
            p*=d;
        }
        sum+=p;
        x/=10;
    }while(x);
    printf("%s\n",sum==n?"Armstrong":"Not Armstrong");
    return 0;
}
