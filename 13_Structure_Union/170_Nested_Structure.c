#include<stdio.h>
struct Date
{
    int day,month,year;
};
struct Student
{
    int roll;
    struct Date dob;
};
int main()
{
    struct Student s={10,{15,8,2002}};
    printf("%d%02d-%02d-%04d\n",s.roll,s.dob.day,s.dob.month,s.dob.year);
    return 0;
}
