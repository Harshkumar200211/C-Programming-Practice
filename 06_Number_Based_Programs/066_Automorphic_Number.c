#include<stdio.h>
int main()
{
    int n,sq,p=1,x;
    printf("Enter a number: ");
    scanf("%d",&n);
    if(n<0 || n>46340)
    {
        printf("Enter a number between 0 and 46340\n");
        return 1;
    }
    sq=n*n;
    for(x=n;x;x/=10)
    {
        p*=10;
    }
    printf("%s\n",sq%p==n?"Automorphic":"Not automorphic");
    return 0;
}
