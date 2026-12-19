#include<stdio.h>
#include<stdlib.h>
struct Node
{
    int data;
    struct Node*next;
};
int main()
{
    int i;
    struct Node*head=NULL;
    int n,x,pos;
    printf("Enter input values: ");
    scanf("%d",&n);
    if(n<0 || n>100)
    {
        return 1;
    }
    for(i=0;i<n;i++)
    {
        scanf("%d",&x);
        struct Node*p=malloc(sizeof(*p));
        if(!p)
        {
            return 1;
        }
        p->data=x;
        p->next=head;
        head=p;
    }
    scanf("%d%d",&pos,&x);
    struct Node*p=malloc(sizeof(*p));
    if(!p)
    {
        return 1;
    }
    p->data=x;
    if(pos<=0)
    {
        p->next=head;
        head=p;
    }
    else
    {
        struct Node*q=head;
        for(i=0;i<pos-1 && q && q->next;i++)
        {
            q=q->next;
        }
        if(!q)
        {
            free(p);
            return 1;
        }
        p->next=q->next;
        q->next=p;
    }
    for(struct Node*q=head;q;q=q->next)
    {
        printf("%d ",q->data);
    }
    while(head)
    {
        struct Node*t=head;
        head=head->next;
        free(t);
    }
    return 0;
}
