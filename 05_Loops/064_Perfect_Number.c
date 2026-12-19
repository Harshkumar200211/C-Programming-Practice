#include<stdio.h>
int main()
{
    int i;
    int n,sum=0;
    printf("Enter a number or range: ");
    scanf("%d",&n);
    for(i=1;i<=n/2;i++)
    {
        if(n%i==0)
        {
            sum+=i;
        }
    }
    printf("%s\n",n>1 && sum==n?"Perfect":"Not perfect");
    return 0;
}
