#include<stdio.h>
int main()
{
    unsigned int n,bits[32],i=0;
    printf("Enter a number: ");
    scanf("%u",&n);
    if(n==0)
    {
        puts("0");
        return 0;
    }
    while(n)
    {
        bits[i++]=n%2;
        n/=2;
    }
    while(i)
    {
        printf("%u",bits[--i]);
    }
    printf("\n");
    return 0;
}
