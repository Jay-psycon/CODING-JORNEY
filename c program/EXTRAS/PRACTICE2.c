#include <stdio.h>
#include <stdlib.h>
//Array Pth insert 
/*
void main()
{
    int x[10],i,n,p,nd;
    printf("Enter value of n = ");
    scanf("%d",&n);
    printf("Enter value in array = ");
    for(i=0;i<n;i++)
    {
        scanf("%d",&x[i]);
    }

    printf("value stored = ");
    for(i=0;i<n;i++)
    {
    printf("\n%d",x[i]);
    }    

    printf("Enter pth positon =") ;  
    scanf("%d",&p);
    printf("Enter value you wanna enter on pth = ");
    scanf("%d",&nd);
    for(i=n;i> p;i--)
    {
        x[i]=x[i-1];     
    }
    n++;
    x[p-1]=nd;
    printf("Output = ");
    for(i=0;i<n;i++)
    {
    printf("\n%d",x[i]);
    }    

}
*/

//Delete from 1st
/*
void main()
{
    int x[10],i,n,p,nd;
    printf("Enter value of n = ");
    scanf("%d",&n);
    printf("Enter value in array = ");
    for(i=0;i<n;i++)
    {
        scanf("%d",&x[i]);
    }

    printf("value stored = ");
    for(i=0;i<n;i++)
    {
    printf("\n%d",x[i]);
    }    
    printf("\nValue is deleted from array");
    for(i=1;i<n;i++)
    {
        x[i-1]=x[i];      
    }
    n--;
    for(i=0;i<n;i++)
    {
    printf("\n%d",x[i]);
    }    
}
*/

//product of matrix
/*
void main()
{
    int x[10][10],y[10][10],z[10][10],i,j,k,m1,n1,m2,n2;
    printf("Enter value of m1 = ");
    scanf("%d",&m1);
    printf("Enter value of n1 = ");
    scanf("%d",&n1);
    printf("Enter value of m2 = ");
    scanf("%d",&m2);
    printf("Enter value of n2 = ");
    scanf("%d",&n2);
    if(n1==m2)
    {
        printf("Enter value in array 1 = ");
        for(i=0;i<m1;i++)
        {
            for(j=0;j<n1;j++)
            {
                scanf("%d",&x[i][j]);
            }
        }
        printf("Enter value in array 2 = ");
        for(i=0;i<m1;i++)
        {
            for(j=0;j<n1;j++)
            {
                scanf("%d",&y[i][j]);
            }
        }
        for(i=0;i<m1;i++)
        {
            for(j=0;j<n2;j++)
            {
                for(k=0;k<n1;k++)
                {
                     z[i][j] = z[i][j] + x[i][k]*y[k][j];
                }
            }
        }
        printf("Output matrix = \n");
        for(i=0;i<m1;i++)
        {
            for(j=0;j<n2;j++)
            {
                printf("%d\t",z[i][j]);
            }
            printf("\n");
        }   
    }
}
*/



//Dynamic Stack 
/*
struct STACK
{
    struct STACK *next;
    int data ;
}*TOP=NULL;

void push(int nd)
{
    struct STACK *t1;
    (struct STACK*)malloc(sizeof(struct STACK));
    if(TOP==NULL)
    {
        TOP=t1;
        t1->data=nd;
        t1->next=NULL;
    }
    else
    {
        t1->next=TOP;
        TOP=t1;
        t1->data=nd;
    }
}
void pull()
{   
    if(TOP==NULL)
    {
        printf("Empty");
    }
    else
    {
    struct STACK *t1;
    t1=TOP;
    t1->next=TOP;
    free(t1);
    }
}
void display()
{
    struct STACK *t1;
    t1=TOP;
    while(t1!=NULL)
    {
        printf("%d   ",t1->data);
        t1=t1->next;
    }
    
}
*/


//Queue
/*
int Que[10],MAX=10,F=-1,R=-1,i;
void enque(int nd);
void deque();
void display();

void main()
{
    int nd,ch;
   
    do{
        printf("\nEnter your input \n 1.ENQUE 2.DEQUE 3.DISPLAY 4.EXIT \n");
        scanf("%d",&ch);
        switch (ch)
        {
            case 1 :
            printf("\nEnter new data = ");
            scanf("%d",&nd);
            enque(nd);
            break;
            case 2:
            printf("Data is deleting");
            deque();
            break;
            case 3:
            printf("QUEUE data = ");
            display();
            break;
            case 4:
            printf("Thanks for using ");
            break;
            default:
            printf("Wrong input");
            break;
        }
    }while(ch!=4);
}

void enque(int nd)
{
    if(R==MAX-1)
    {
        printf("Overloaded");
    }
    else
    {
        if(R<0)
        {
            F=R=0;
        }
        else
        {
            R++;
       }
       Que[R]=nd;
       printf("New data inserted");
}
}

void deque()
{
    if(F<0)
    {
        printf("Empty QUEUE");
    }
    else
    {
        if(F==R)
        {
            F=R=-1;
        }
        else
        {
        F++;
        }
        printf("Data deleted");
    }

}
void display()
{
    printf("\nOutput data = ");
    for(i=F;i<=R;i++)
    {
        printf("%d  ",Que[i]);
    }
}
*/


//Dynamic Queue
/*
struct STACK
{
    struct STACK *next;
    int data ;
}*TOP=NULL;

void push(int nd)
{
    struct STACK *t1;
    (struct STACK*)malloc(sizeof(struct STACK));
    if(TOP==NULL)
    {
        TOP=t1;
        t1->data=nd;
        t1->next=NULL;
    }
    else
    {
        t1->next=TOP;
        TOP=t1;
        t1->data=nd;
    }
}
void pull()
{   
    if(TOP==NULL)
    {
        printf("Empty");
    }
    else
    {
    struct STACK *t1;
    t1=TOP;
    t1->next=TOP;
    free(t1);
    }
}
void display()
{
    struct STACK *t1;
    t1=TOP;
    while(t1!=NULL)
    {
        printf("%d   ",t1->data);
        t1=t1->next;
    }
    
}
*/




//Circular Queue 
/*
int Que[10],MAX=10,F=-1,R=-1,i;
void enque(int nd);
void deque();
void display();

void main()
{
    int nd,ch;
   
    do{
        printf("\nEnter your input \n 1.ENQUE 2.DEQUE 3.DISPLAY 4.EXIT \n");
        scanf("%d",&ch);
        switch (ch)
        {
            case 1 :
            printf("\nEnter new data = ");
            scanf("%d",&nd);
            enque(nd);
            break;
            case 2:
            printf("Data is deleting");
            deque();
            break;
            case 3:
            printf("QUEUE data = ");
            display();
            break;
            case 4:
            printf("Thanks for using ");
            break;
            default:
            printf("Wrong input");
            break;
        }
    }while(ch!=4);
}

void enque(int nd)
{
    if((R+1)%MAX==F)
    {
        printf("Overloaded");
    }
    else
    {
        if(R<0)
        {
            F=R=0;
        }
        else
        {
           R=(R+1)%MAX;
       }
       Que[R]=nd;
       printf("New data inserted");
}
}

void deque()
{
    if(F<0)
    {
        printf("Empty QUEUE");
    }
    else
    {
        if(F==R)
        {
            F=R=-1;
        }
        else
        {
        F=(F+1)%MAX;
        }
        printf("Data deleted");
    }

}
void display()
{
    printf("\nOutput data = ");
    for(i=F;i!=R;i=(i+1)%MAX)
    {
        printf("%d  ",Que[i]);
    }
    printf("%d  ",Que[R]);
}
*/



//Insert and Delete in SLL
/*

struct SLL 
{
    int data;
    struct SLL *next;
}*head=NULL;


void main()
{
    int ch,nd;
    do{
        printf("Enter you choice");
        printf("1.insert_f  2.insert_l  3.display \n4.delete_f 5.delete_l 6.Quit");
         scanf("%d",&ch);
        switch (ch)
        {
            case 1 :
            printf("\nEnter new data = ");
            scanf("%d",&nd);
            enque(nd);
            break;
            case 2:
            printf("Data is deleting");
            deque();
            break;
            case 3:
            printf("QUEUE data = ");
            display();
            break;
            case 4:
            printf("DATA DELETING");
            delete_f();
            break;
            case 5:
            printf("DATA DELETING");
            delete_l();
            break;
            case 6:
            printf("Thanks for using ");
            break;
            default:
            printf("Wrong input");
            break;
        }
    }while(ch!=6);
}
    
void insert_first(int nd)
{
    struct SLL *t1;
    (struct SLL*)malloc(sizeof(struct SLL));
    if(head==NULL)
    {
        head=t1;
        t1->next=NULL;
        t1->data=nd;
    }
    else
    {
        t1->next=head;
        head=t1;
        t1->data=nd;
    }
}

void insert_last(int nd)
{
    struct SLL *t1,*t2;
    (struct SLL*)malloc(sizeof(struct SLL));
    if(head==NULL)
    {
        head=t1;
        t1->data=nd;
        t1->next=NULL;
    }
    else
    {
        t1=head;
        while(t1->next!=NULL)
        {
            t1=t1->next;
        }
        t1->next=t2;
        t2->next=NULL;
        t2->data=nd;
    }
}

void display()
{
    struct SLL *t1;
    if(head==NULL)
    {
        printf("\nEmpty linked list");
    }
    else
    {
        t1=head;
        while(t1!=NULL)
        {
            printf("%d  ",t1->data);
            t1=t1->next;
        }
    }
}

void delete_f()
{
if(head==NULL)
{
    printf("EMpty");
}
else
{
    struct SLL *t1;
    t1=head;
    head=t1->next;
    free(t1);
}
}

void delete_l()
{
if(head==NULL)
{
    printf("EMpty");
}
else
{
    struct SLL *t1,*t2;
    t1=head;
    while(t1->next!=NULL)
    {
        t2=t1;
        t1=t1->next;
    }
    free(t1);
    t2->next=NULL;
}
}

*/





