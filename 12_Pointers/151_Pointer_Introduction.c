#include<stdio.h>
int main()
{
    int value=25;
    int*ptr=&value;
    printf("Value=%d\n",*ptr);
    return 0;
}
