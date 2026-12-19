#include<stdio.h>
int main()
{
    int a,b;
    printf("Enter required value(s): ");
    scanf("%d%d",&a,&b);
    if(a>b)
    {
        printf("Largest=%d\n",a);
    }
    else if(b>a)
    {
        printf("Largest=%d\n",b);
    }
    else
    {
        printf("Both are equal\n");
    }
    return 0;
}
