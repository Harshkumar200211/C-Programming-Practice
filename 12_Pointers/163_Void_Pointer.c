#include<stdio.h>
int main()
{
    int n=25;
    void*p=&n;
    printf("Value=%d\n",*(int*)p);
    return 0;
}
