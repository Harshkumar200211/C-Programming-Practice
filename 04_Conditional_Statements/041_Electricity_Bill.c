#include<stdio.h>
int main()
{
    int units;
    float bill;
    printf("Enter required value(s): ");
    scanf("%d",&units);
    if(units<0)
    {
        return 1;
    }
    if(units<=100)
    {
        bill=units*1.5f;
    }
    else if(units<=200)
    {
        bill=150+(units-100)*2.5f;
    }
    else
    {
        bill=400+(units-200)*4;
    }
    printf("Bill=%.2f\n",bill);
    return 0;
}
