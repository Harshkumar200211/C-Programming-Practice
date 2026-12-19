#include<stdio.h>
#include<stdlib.h>
struct Student
{
    int roll;
    float marks;
};
int main()
{
    int i;
    int n;
    printf("Enter required values: ");
    scanf("%d",&n);
    if(n<1 || n>100)
    {
        return 1;
    }
    struct Student*s=malloc(n*sizeof(*s));
    if(!s)
    {
        return 1;
    }
    for(i=0;i<n;i++)
    {
        scanf("%d%f",&s[i].roll,&s[i].marks);
    }
    for(i=0;i<n;i++)
    {
        printf("%d%.2f\n",s[i].roll,s[i].marks);
    }
    free(s);
    return 0;
}
