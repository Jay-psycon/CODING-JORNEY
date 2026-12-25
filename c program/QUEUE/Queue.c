#include<stdio.h>

//Simple Queue                                      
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


//Circular Queue
/*
int q[10],max=10,i,f=-1,r=-1;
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
            f=r=0;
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
        for (i=f;i!=r;i=((i+1)%max))
        {
            printf("%d\n",q[i]);
        }   
        printf("%d",q[f]);
    }
};
*/


//Doubled Queue  //Errored
/*
int x[10],i,R=-1,F=-1,max=10;
void display(); 
void enque_front(int nd);
void enque_rear(int nd);
void deque_front();
void deque_rear();


void main()
{
    int nd,ch;
    do{
        printf("Enter your choice \n");
        printf(" 1. en_front 2. en_rear 3. de_front  4. de_rear 5. display 6. exit \n\n");
        scanf("%d",&ch);
        switch(ch)
        {
        case 1:
        printf("\nEnter = ");
        scanf("%d",&nd);
        enque_front(nd);
        break;
        
        case 2:
        printf("\nEnter = ");
        scanf("%d",&nd);
        enque_rear(nd);
        break;

        case 3 :
        printf("Data is deleting ");
        deque_front();
        break;

        case 4 :
        printf("Data is deleting ");
        deque_rear();
        break;

        
        case 5 :
        printf(" Data of Queue =  ");
        display();
        break;
        
        case 6 :
        printf("Thanks for using ");
        break;

        default:
        printf("Try Again !!");
        break;

        }
    }while(ch!=6);
}

void enque_front(int nd)
{
    if(R==max-1)
    {
        printf("Overloaded Queue ");
    }
    else
    {
        R--;
    }
    x[R]==nd;
}
void enque_rear(int nd)
{
    if(R==max-1)
    {
        printf("Overloaded Queue ");
    }
    else
    {
        R++;
    }
    x[R]==nd;
}
void deque_front()
{
    if(R<0)
    {
        printf(" Empty Queue ");
    }
    else
    {
        F++;
    }
}

void deque_rear()
{
    if(R<0)
    {
        printf(" Empty Queue ");
    }
    else
    {
        F--;
    }
}

void display()
{
    if(F<0)
    {
        printf(" Empty Linked List");
    }
    else
    {
        for(i=F;i<R;i++)
        {
            printf("\n");
            printf("%d",x[i]);
        }
    }
}
*/