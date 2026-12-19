#include<stdio.h>
int main()
{
    int i;
    int n;
    unsigned long long f=1;
    printf("Enter a number or range: ");
    scanf("%d",&n);
    if(n<0 || n>20)
    {
        printf("Enter 0 to 20\n");
        return 1;
    }
    for(i=2;i<=n;i++)
    {
        f*=i;
    }
    printf("Factorial=%llu\n",f);
    return 0;
}
