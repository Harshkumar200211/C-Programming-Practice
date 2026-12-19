#include<stdio.h>
int main()
{
    int i;
    int a[]={10,20,30};
    int*p=a;
    for(i=0;i<3;i++)
    {
        printf("%d ",*(p+i));
    }
    printf("\n");
    return 0;
}
