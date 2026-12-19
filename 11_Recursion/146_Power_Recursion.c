#include<stdio.h>
double power(double x,int n)
{
    if(n==0)
    {
        return 1;
    }
    if(n<0)
    {
        return 1/power(x,-n);
    }
    return x*power(x,n-1);
}
int main()
{
    double x;
    int n;
    printf("Enter input values: ");
    scanf("%lf%d",&x,&n);
    if(x==0 && n<0)
    {
        return 1;
    }
    printf("%.6f\n",power(x,n));
    return 0;
}
