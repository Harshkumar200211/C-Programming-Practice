#include<stdio.h>
int main()
{
    char name[100];
    printf("Enter name: ");
    fgets(name,sizeof(name),stdin);
    printf("You entered:%s",name);
    return 0;
}
