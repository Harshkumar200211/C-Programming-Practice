#include<stdio.h>
#include<string.h>
size_t getLength(char s[])
{
    return strlen(s);
}
int main()
{
    char name[]="Programming";
    printf("Length=%zu\n",getLength(name));
    return 0;
}
