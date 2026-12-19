#include<stdio.h>
int main()
{
    int a,b,x,y,t;
    printf("Enter a number or range: ");
    scanf("%d%d",&a,&b);
    x=a;
    y=b;
    while(y)
    {
        t=x%y;
        x=y;
        y=t;
    }
    if(a==0 || b==0)
    {
        printf("LCM=0\n");
    }
    else
    {
        printf("LCM=%d\n",(a/x)*b);
    }
    return 0;
}
