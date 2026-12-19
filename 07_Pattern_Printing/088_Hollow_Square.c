#include<stdio.h>
int main()
{
    int i,j;
    int n=5;
    for(i=1;i<=n;i++)
    {
        for(j=1;j<=n;j++)
        {
            printf("%s",i==1 || i==n || j==1 || j==n?"*":"  ");
        }
        printf("\n");
    }
    return 0;
}
