#include<stdio.h>
int main()
{
    double a,b;
    char op;
    printf("Enter required value(s): ");
    scanf("%lf%c%lf",&a,&op,&b);
    switch(op)
    {
        case'+':
        printf("%.2lf\n",a+b);
        case'-':
        printf("%.2lf\n",a-b);
        case'*':
        printf("%.2lf\n",a*b);
        case'/':
        if(b==0)
        {
            printf("Divide by zero\n");
        }
        else
        {
            printf("%.2lf\n",a/b);
        }
        default:
        printf("Invalid operator\n");
    }
    return 0;
}
