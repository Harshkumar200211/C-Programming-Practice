#include<stdio.h>
struct Product
{
    int code;
    float price;
};
int main()
{
    struct Product p={20,149.5f};
    struct Product*ptr=&p;
    printf("%d%.2f\n",ptr->code,ptr->price);
    return 0;
}
