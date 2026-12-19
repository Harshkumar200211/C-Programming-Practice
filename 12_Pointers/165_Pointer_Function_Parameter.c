#include<stdio.h>
void update(int*p)
{
    *p+=10;
}
int main()
{
    int value=15;
    update(&value);
    printf("Updated=%d\n",value);
    return 0;
}
