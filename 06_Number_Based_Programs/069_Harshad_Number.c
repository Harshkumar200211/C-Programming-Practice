#include<stdio.h>
int main()
{
    int n,x,sum=0;
    printf("Enter a number: ");
    scanf("%d",&n);
    if(n<=0)
    {
        return 1;
    }
    x=n;
    while(x)
    {
        sum+=x%10;
        x/=10;
    }
    printf("%s\n",n%sum==0?"Harshad":"Not Harshad");
    return 0;
}
