#include<stdio.h>
int main()
{
    int i;
    char*names[]={"C","Python","C++"};
    for(i=0;i<3;i++)
    {
        puts(names[i]);
    }
    return 0;
}
