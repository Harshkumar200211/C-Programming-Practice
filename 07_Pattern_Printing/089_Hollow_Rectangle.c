#include<stdio.h>
int main()
{
    int i,j;
    int r=4,c=8;
    for(i=1;i<=r;i++)
    {
        for(j=1;j<=c;j++)
        {
            printf("%s",i==1 || i==r || j==1 || j==c?"*":"  ");
        }
        printf("\n");
    }
    return 0;
}
