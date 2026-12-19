#include<stdio.h>
int reverse(int n,int r)
{
    if(n==0)
    {
        return r;
    }
    return reverse(n/10,r*10+n%10);
}
int main()
{
    int n;
    printf("Enter input values: ");
    scanf("%d",&n);
    printf("Reverse=%d\n",reverse(n<0?-n:n,0)*(n<0?-1:1));
    return 0;
}
