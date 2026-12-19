#include<stdio.h>
#include<stdlib.h>
int main()
{
    int i;
    int*p=malloc(3*sizeof(int));
    if(!p)
    {
        return 1;
    }
    for(i=0;i<3;i++)
    {
        p[i]=i+1;
    }
    int*temp=realloc(p,5*sizeof(int));
    if(!temp)
    {
        free(p);
        return 1;
    }
    p=temp;
    for(i=3;i<5;i++)
    {
        p[i]=i+1;
    }
    for(i=0;i<5;i++)
    {
        printf("%d ",p[i]);
    }
    printf("\n");
    free(p);
    return 0;
}
