#include<stdio.h>
#include<stdlib.h>
int size=0;
struct node*head=NULL;
struct node
{
    int data;
    struct node*next;
};
struct node*createnode(int data)
{
    struct node*temp=malloc(sizeof(struct node));
    temp->data=data;
    temp->next=NULL;
    return temp;
}
void insertlast(int data)
{
    struct node*newnode=createnode(data);
    if(head==NULL)
    {
        head=newnode;
    }
    else
    {
        struct node*temp=head;
        while(temp->next!=NULL)
        {
            temp=temp->next;
        }
        temp->next=newnode;
    }
    size++;
}
void deletefirst()
{
    head=head->next;
    size--;
}
void print()
{
    struct node*temp=head;
    while(temp!=NULL)
    {
        printf("%d ",temp->data);
        temp=temp->next;
    }
    printf("\n");
}
void main()
{
    int n;
    scanf("%d",&n);
    for(int i=0 ; i<n ; i++)
    {
        int num;
        scanf("%d",&num);
        insertlast(num);
        
    }
    print();
    deletefirst();
    print();
    
    
}