#include<stdio.h>
int main()
{
    int i,s,j;
    for(i=0;i<5;i++)
    {
        int v=1;
        for(s=0;s<5-i;s++)
        {
            printf(" ");
        }
        for(j=0;j<=i;j++)
        {
            printf("%d ",v);
            v=v*(i-j)/(j+1);
        }
        printf("\n");
    }
    return 0;
}
