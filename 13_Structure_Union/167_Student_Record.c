#include<stdio.h>
struct Student
{
    int roll;
    char name[40];
    float marks;
};
int main()
{
    struct Student s;
    printf("Enter roll number, name and marks: ");
    scanf("%d%39s%f",&s.roll,s.name,&s.marks);
    printf("Roll=%d Name=%s Marks=%.2f\n",s.roll,s.name,s.marks);
    return 0;
}
