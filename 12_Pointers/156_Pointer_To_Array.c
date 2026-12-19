#include<stdio.h>
int main()
{
    int i;
    int a[3]={4,8,12};
    int (*p)[3]=&a;
    for(i=0;i<3;i++)
    {
        printf("%d ",(*p)[i]);
    }
    printf("\n");
    return 0;
}
