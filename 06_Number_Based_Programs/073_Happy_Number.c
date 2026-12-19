#include<stdio.h>
int main()
{
    int n;
    printf("Enter a number: ");
    scanf("%d",&n);
    if(n<=0)
    {
        return 1;
    }
    while(n!=1 && n!=4)
    {
        int sum=0;
        while(n)
        {
            int d=n%10;
            sum+=d*d;
            n/=10;
        }
        n=sum;
    }
    printf("%s\n",n==1?"Happy":"Not happy");
    return 0;
}
