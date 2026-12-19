#include<stdio.h>
int main()
{
    int m;
    printf("Enter required value(s): ");
    scanf("%d",&m);
    char*months[]={"January","February","March","April","May","June",
        "July","August","September","October","November","December"};
    if(m>=1 && m<=12)
    {
        printf("%s\n",months[m-1]);
    }
    else
    {
        printf("Invalid month\n");
    }
    return 0;
}
