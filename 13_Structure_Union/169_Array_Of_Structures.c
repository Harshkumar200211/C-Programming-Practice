#include<stdio.h>
struct Student
{
    int roll;
    int marks;
};
int main()
{
    int i;
    struct Student s[3]={{1,80},{2,91},{3,76}};
    for(i=0;i<3;i++)
    {
        printf("Roll=%d Marks=%d\n",s[i].roll,s[i].marks);
    }
    return 0;
}
