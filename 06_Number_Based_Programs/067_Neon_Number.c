#include<stdio.h>
int main()
{
    int n,sum=0;
    printf("Enter a number: ");
    scanf("%d",&n);
    if(n<0)
    {
        return 1;
    }
    int sq=n*n;
    while(sq)
    {
        sum+=sq%10;
        sq/=10;
    }
    printf("%s\n",sum==n?"Neon":"Not neon");
    return 0;
}
