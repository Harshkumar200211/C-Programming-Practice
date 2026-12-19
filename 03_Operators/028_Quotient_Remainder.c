#include<stdio.h>
int main()
{
    int a,b;
    printf("Enter dividend and divisor: ");
    if(scanf("%d%d",&a,&b)!=2 || b==0)
    {
        printf("Invalid input or zero divisor\n");
        return 1;
    }
    printf("Quotient=%d\nRemainder=%d\n",a/b,a%b);
    return 0;
}
