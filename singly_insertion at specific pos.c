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
void insertfirst(int data)
{
    struct node*newnode=createnode(data);
    if(head==NULL)
    {
        head=newnode;
    }
    else
    {
        newnode->next=head;
        head=newnode;
    }
    size++;
}
void insertspecific(int pos,int data)
{
    struct node*newnode=createnode(data);
    if(pos==0)
    {
        insertfirst(data);
    }
    else if(pos==size)
    {
        insertlast(data);
    }
    else if(pos>0 && pos<size)
    {
        struct node*temp=head;
        for(int i=0 ; i<pos-1 ; i++)
        {
            temp=temp->next;
        }
        newnode->next=temp->next;
        temp->next=newnode;
        size++;
    }
    else
    {
        printf("Index out of boundary\n");
    }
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
    int pos;
    printf("enter the position to insert : ");
    scanf("%d",&pos);
    int data;
    printf("enter the value to insert : ");
    scanf("%d",&data);
    insertspecific(pos,data);
    print();
    
}