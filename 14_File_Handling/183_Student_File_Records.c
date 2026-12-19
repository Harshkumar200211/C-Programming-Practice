#include<stdio.h>
struct Student
{
    int roll;
    char name[40];
    float marks;
};
int main()
{
    FILE*fp=fopen("students.txt","w");
    if(!fp)
    {
        return 1;
    }
    struct Student s={101,"Aman",85.5f};
    fprintf(fp,"%d%s%.2f\n",s.roll,s.name,s.marks);
    fclose(fp);
    puts("Student record saved");
    return 0;
}
