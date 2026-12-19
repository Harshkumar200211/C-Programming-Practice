#include<stdio.h>
int main()
{
    int age=22,hasID=1;
    printf("Eligible=%d\n",age>=18 && hasID);
    printf("Either=%d\n",age>=18 || hasID);
    printf("Not=%d\n",!hasID);
    return 0;
}
