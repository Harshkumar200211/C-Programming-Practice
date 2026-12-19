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
    scanf("%d",&pos);
    if(pos==0 && head)
    {
        struct Node*t=head;
        head=head->next;
        free(t);
    }
    else
    {
        struct Node*q=head;
        for(i=0;i<pos-1 && q;i++)
        {
            q=q->next;
        }
        if(q && q->next)
        {
            struct Node*t=q->next;
            q->next=t->next;
            free(t);
        }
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
