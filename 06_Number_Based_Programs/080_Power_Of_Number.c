#include<stdio.h>
int main()
{
    int i;
    double base,result=1;
    int exp;
    printf("Enter a number: ");
    scanf("%lf%d",&base,&exp);
    if(base==0 && exp<0)
    {
        return 1;
    }
    int e=exp<0?-exp:exp;
    for(i=0;i<e;i++)
    {
        result*=base;
    }
    if(exp<0)
    {
        result=1/result;
    }
    printf("Result=%.6f\n",result);
    return 0;
}
