#include<stdio.h>
#include<stdlib.h>
int main()
{
    int i;
    int*p=malloc(5*sizeof(int));
    if(!p)
    {
        return 1;
    }
    for(i=0;i<5;i++)
    {
        p[i]=(i+1)*10;
    }
    for(i=0;i<5;i++)
    {
        printf("%d ",p[i]);
    }
    printf("\n");
    free(p);
    return 0;
}
