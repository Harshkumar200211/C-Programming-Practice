#include<stdio.h>
int main()
{
    int d;
    printf("Enter required value(s): ");
    scanf("%d",&d);
    char*days[]={"Monday","Tuesday","Wednesday","Thursday","Friday","Saturday","Sunday"};
    if(d>=1 && d<=7)
    {
        printf("%s\n",days[d-1]);
    }
    else
    {
        printf("Invalid day\n");
    }
    return 0;
}
