#include<stdio.h>
union Number
{
    int i;
    float f;
};
int main()
{
    union Number n;
    n.i=25;
    printf("Integer=%d\n",n.i);
    n.f=7.5f;
    printf("Float=%.1f\n",n.f);
    return 0;
}
