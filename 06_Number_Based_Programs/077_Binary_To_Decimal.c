#include<stdio.h>
int main()
{
    int n,decimal=0,place=1,bit;
    printf("Enter a binary number: ");
    scanf("%d",&n);
    if(n<0)
    {
        printf("Invalid binary\n");
        return 1;
    }
    while(n)
    {
        bit=n%10;
        if(bit>1)
        {
            printf("Invalid binary\n");
            return 1;
        }
        decimal+=bit*place;
        place*=2;
        n/=10;
    }
    printf("Decimal=%d\n",decimal);
    return 0;
}
