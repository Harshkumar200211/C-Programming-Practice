#include<stdio.h>
struct DataS
{
    int i;
    float f;
};
union DataU
{
    int i;
    float f;
};
int main()
{
    struct DataS s={10,2.5f};
    union DataU u;
    u.i=10;
    printf("Structure size=%zu Union size=%zu\n",sizeof(s),sizeof(u));
    printf("Structure values=%d%.1f\n",s.i,s.f);
    printf("Union active integer=%d\n",u.i);
    return 0;
}
