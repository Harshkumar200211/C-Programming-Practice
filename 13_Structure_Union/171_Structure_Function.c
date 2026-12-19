#include<stdio.h>
struct Point
{
    int x,y;
};
void display(struct Point p)
{
    printf("(%d,%d)\n",p.x,p.y);
}
int main()
{
    struct Point p={4,7};
    display(p);
    return 0;
}
