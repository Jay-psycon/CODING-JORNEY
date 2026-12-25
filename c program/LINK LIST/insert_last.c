#include <stdio.h>
#include <stdlib.h>
struct SLL
{
int data ;
struct SLL *next;
}*head = NULL;
void insert_last(int nd)
{
    struct SLL *t1,*t2;
    t1 = (struct SLL*)malloc(sizeof( struct SLL));
    if(head==NULL)
    {
        head = t1;
        t1->next=NULL;
        t1->data=nd;
    }
    else
    {
        t2=head;
        while(t2->next!=NULL)
        {
        t2=t2->next;
        }
        t2->next=t1;
        t1->next=NULL;
        t1->data=nd;
    }
}
void display()
{
    struct SLL *t1;
    if(head==NULL)
    {
        printf("Linked list is empty !!");
    }
    else
    {
        t1=head;
        while(head!=NULL)
        {
            printf("\n%d",t1->data);
            t1=t1->next;
        }
    }
}
void main()
{
    int ch=1,nd;
    do{
    printf("Enter new data =");
    scanf("%d",&nd);
    insert_last(nd);
    printf("Enter 1 if you want to renter = ");
    scanf("%d",&ch);
    }while(ch==1);
    printf("This is stored data = ");
    display();
}