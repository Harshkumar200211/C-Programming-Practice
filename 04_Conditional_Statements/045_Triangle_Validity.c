#include<stdio.h>
int main()
{
    int a,b,c;
    printf("Enter required value(s): ");
    scanf("%d%d%d",&a,&b,&c);
    if(a>0 && b>0 && c>0 && a+b>c && a+c>b && b+c>a)
    {
        printf("Valid triangle\n");
    }
    else
    {
        printf("Invalid triangle\n");
    }
    return 0;
}
