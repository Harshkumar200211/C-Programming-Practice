#include<stdio.h>
int main()
{
    int a,b,c;
    printf("Enter required value(s): ");
    scanf("%d%d%d",&a,&b,&c);
    if(a<=b && a<=c)
    {
        printf("Smallest=%d\n",a);
    }
    else if(b<=a && b<=c)
    {
        printf("Smallest=%d\n",b);
    }
    else
    {
        printf("Smallest=%d\n",c);
    }
    return 0;
}
