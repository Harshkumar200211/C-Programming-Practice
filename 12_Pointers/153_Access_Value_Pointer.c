#include<stdio.h>
int main()
{
    int n=75;
    int*p=&n;
    printf("Before=%d\n",*p);
    *p=90;
    printf("After=%d\n",n);
    return 0;
}
