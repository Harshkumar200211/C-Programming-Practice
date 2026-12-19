#include<stdio.h>
struct Student
{
    int roll;
    float marks;
};
int main()
{
    struct Student s={101,88.5f};
    struct Student*p=&s;
    printf("Roll=%d Marks=%.1f\n",p->roll,p->marks);
    return 0;
}
