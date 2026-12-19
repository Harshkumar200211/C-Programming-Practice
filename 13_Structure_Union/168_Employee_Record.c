#include<stdio.h>
struct Employee
{
    int id;
    char name[40];
    double salary;
};
int main()
{
    struct Employee e={501,"Amit",35000};
    printf("%d%s%.2lf\n",e.id,e.name,e.salary);
    return 0;
}
