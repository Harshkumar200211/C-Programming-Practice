#include<stdio.h>
typedef struct
{
    int id;
    char grade;
}Student;
int main()
{
    Student s={12,'A'};
    printf("ID=%d Grade=%c\n",s.id,s.grade);
    return 0;
}
