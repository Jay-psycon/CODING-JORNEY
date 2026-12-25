#include<stdio.h>
//                                       1.  simple queue                                      
/*
int q[10],max=10,f=-1,r=-1;
void enque(int nd);
void deque();
void display();
void main()
{
    int ch,nd;
    do
    {
        printf("\n1.enque\n2.deque\n3.display\n4.exit");
        printf("\nenter your choise = ");
        scanf("%d",&ch);
        switch (ch)
        {
        case 1:
            printf("\nenter new element = ");
            scanf("%d",&nd);
            enque(nd);
            break;
        case 2:
            deque();
            break;
        case 3:
            display();
            break;
        case 4:
            printf("\nthank you ");
            break;
        
        default:
            printf("enter a valid number ");
            break;
        }
    } while (ch != 4);
}
void enque(int nd)
{
     if(r==max-1)
     {
        printf("queue is full ");

     }
     else
     {
        if (r<0)
        {
            f++;
            r++;
        }
        else
        {
            r++;
        }

     }
     q[r]=nd;      
};
void deque()
{
    if (f<0)
    {
        printf("queue is empty ");
    }
    else
    {
        if (f==r)
        {
            f=r=-1;
        }
        else
        {
            f++;
            
        }
        
    }
    
};
void display()
{
    if (f<0)
    {
        printf("queue is empty ");
    }
    else
    {
        for (int  i = f; i <= r; i++)
        {
            printf("%d\n",q[i]);
        }   
    }
};
*/
//                                  2. circular queue


int q[10],max=10,f=-1,r=-1;
void enque(int nd);
void deque();
void display();
void main()
{
    int ch,nd;
    do
    {
        printf("\n1.enque\n2.deque\n3.display\n4.exit");
        printf("\nenter your choise = ");
        scanf("%d",&ch);
        switch (ch)
        {
        case 1:
            printf("\nenter new element = ");
            scanf("%d",&nd);
            enque(nd);
            break;
        case 2:
            deque();
            break;
        case 3:
            display();
            break;
        case 4:
            printf("\nthank you ");
            break;
        
        default:
            printf("enter a valid number ");
            break;
        }
    } while (ch != 4);
}
void enque(int nd)
{
     if((r+1)%max==1)
     {
        printf("queue is full ");

     }
     else
     {
        if (r<0)
        {
            f++;
            r++;
        }
        else
        {
            r=(r+1)%max;
        }

     }
     q[r]=nd;      
};
void deque()
{
    if (f<0)
    {
        printf("queue is empty ");
    }
    else
    {
        if (f==r)
        {
            f=r=-1;
        }
        else
        {
            f=(f+1)%max;
            
        }
        
    }
    
};
void display()
{
    if (f<0)
    {
        printf("queue is empty ");
    }
    else
    {
        for (int  i = f; i != r; i=((i+1)%max))
        {
            printf("%d\n",q[i]);
        }   
        printf("%d",q[r]);
    }
};















