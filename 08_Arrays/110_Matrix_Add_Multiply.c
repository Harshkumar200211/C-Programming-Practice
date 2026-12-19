#include<stdio.h>
int main()
{
    int i,j,k;
    int a[2][2],b[2][2],sum[2][2],mul[2][2]={0};
    printf("Enter array elements: ");
    for(i=0;i<2;i++)
    {
        for(j=0;j<2;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }
    for(i=0;i<2;i++)
    {
        for(j=0;j<2;j++)
        {
            scanf("%d",&b[i][j]);
        }
    }
    for(i=0;i<2;i++)
    {
        for(j=0;j<2;j++)
        {
            sum[i][j]=a[i][j]+b[i][j];
            for(k=0;k<2;k++)
            {
                mul[i][j]+=a[i][k]*b[k][j];
            }
        }
    }
    puts("Addition:");
    for(i=0;i<2;i++)
    {
        printf("%d%d\n",sum[i][0],sum[i][1]);
    }
    puts("Multiplication:");
    for(i=0;i<2;i++)
    {
        printf("%d%d\n",mul[i][0],mul[i][1]);
    }
    return 0;
}
