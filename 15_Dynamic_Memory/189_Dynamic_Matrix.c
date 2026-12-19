#include<stdio.h>
#include<stdlib.h>
int main()
{
    int i,j;
    int r,c;
    printf("Enter required values: ");
    scanf("%d%d",&r,&c);
    if(r<1 || c<1 || r>20 || c>20)
    {
        return 1;
    }
    int**a=malloc(r*sizeof(int*));
    if(!a)
    {
        return 1;
    }
    for(i=0;i<r;i++)
    {
        a[i]=malloc(c*sizeof(int));
        if(!a[i])
        {
            while(i--)
            {
                free(a[i]);
            }
            free(a);
            return 1;
        }
    }
    for(i=0;i<r;i++)
    {
        for(j=0;j<c;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }
    for(i=0;i<r;i++)
    {
        for(j=0;j<c;j++)
        {
            printf("%d ",a[i][j]);
        }
        printf("\n");
    }
    for(i=0;i<r;i++)
    {
        free(a[i]);
    }
    free(a);
    return 0;
}
