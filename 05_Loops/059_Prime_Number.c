#include<stdio.h>
int main()
{
    int i;
    int n,prime=1;
    printf("Enter a number or range: ");
    scanf("%d",&n);
    if(n<2)
    {
        prime=0;
    }
    for(i=2;i*i<=n && prime;i++)
    {
        if(n%i==0)
        {
            prime=0;
        }
    }
    printf("%s\n",prime?"Prime":"Not prime");
    return 0;
}
