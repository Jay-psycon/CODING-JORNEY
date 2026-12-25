// A Linked List Program for inserting value from first

#include <stdlib.h>
#include <stdio.h>
struct SLL
{
    int data ;
    struct SLL *next;
}*head=NULL;
void insert_first(int nd)
{
struct SLL *t1 ;                                   //this is a pointer made just for this function use
t1 = (struct SLL*)malloc(sizeof(struct SLL));

    if(head==NULL)
    {
        head = t1;
        t1->data=nd;
        t1->next=NULL;
    }
    else
    {
        t1->next=head;
        head = t1;
        t1->data=nd;
    }
}
void display()
{
    struct SLL *t1;            //Again this pointer is just for this fuction only 
    if(head==NULL)
    {
        printf("Empty Linked List !! ") ;
    }
    else
    {
        t1=head;
        while(t1!=NULL)
        {
            printf("\n%d",t1->data);
            t1=t1->next;
        }
    }
}

void main()
{
    int nd ,ch=1;
    do
    {
        printf("Enter new data");
        scanf("%d",&nd);
        insert_first(nd);

        printf("Enter 1 if you want to renter new number : ");
        scanf("%d",&ch);
    }while(ch==1);
    printf("Stand Inforrmation in linked list = ");
    display();
}