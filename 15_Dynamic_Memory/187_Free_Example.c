#include<stdio.h>
#include<stdlib.h>
int main()
{
    int*p=malloc(sizeof(int));
    if(!p)
    {
        return 1;
    }
    *p=50;
    printf("Value=%d\n",*p);
    free(p);
    p=NULL;
    puts("Memory released");
    return 0;
}
