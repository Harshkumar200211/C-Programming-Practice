#include<stdio.h>
struct Book
{
    int id;
    char title[40];
};
int main()
{
    struct Book b={1,"C Programming"};
    printf("ID=%d Title=%s\n",b.id,b.title);
    return 0;
}
