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
    struct Node*head=NULL,**tail=&head;
    int n,x;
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
        p->next=NULL;
        *tail=p;
        tail=&p->next;
    }
    for(struct Node*p=head;p;p=p->next)
    {
        printf("%d ",p->data);
    }
    printf("\n");
    while(head)
    {
        struct Node*t=head;
        head=head->next;
        free(t);
    }
    return 0;
}
