#include<stdio.h>
//                                            single Stack
/*
 int a[10],top=-1,max=10;
 void push(int nd);
 void pop();
 void display();



int main()
{
    int ch,nd;
    do
    {
        printf("\n1.push \n2.pop\n3.display\n4.exit \n");
        printf("enter your choise = ");
        scanf("%d",&ch);
        switch (ch)
        {
        case 1:
            printf("enter new element to push into stack ");
            scanf("%d",&nd);
            push(nd);
            break;
        case 2:
            pop();
            break;
        case 3:
            display();
            break;
        case 4:
            printf("thanlk you ");
            break;
        default:
            printf("you entered wrong choise ");
            break;
        }    
    } while (ch!=4);
}
void push(int nd )
{
    if (top==max-1)
    {
        printf("stack is overflow");
    }
    else
    {
        top++;
        a[top]=nd;
        printf("new element is inserted into  stack ");   
    } 
};
void pop()
{
    if (top<0)
    {
       printf("stack is underflow");
    }
    else
    {
        printf("data is deleted  : %d",a[top]);
        top--;
    }   
};
void display()
{
    if (top<0)
    {
        printf("stack is empty");

    }
    else
    {
        printf("stored data in stack =");
        for(int i=top;i>=0;i--)
        {
            printf("\n %d ",a[i]);
            
        }
    }
    
};*/
//                             2nd multistack incomplete
 
int stack[10],top1=-1,top2=10,max=10;
void push1(int nd);
void push2(int nd2);
void pop1();
void pop2();
void display1();
void display2();
int main()
{
    int ch,nd,nd2;
   
    do
    {
         printf("\n1.push1\n2.push2\n3.pop1\n4.pop2\n5.display1\n6.display2\n7.exit....");
    printf("\nenter your choise = ");
    scanf("%d",&ch);
    switch (ch)
    {
    case 1:
        printf("enter new elememt = ");
        scanf("%d",&nd);
        push1(nd);
        break;
    case 2:
        printf("enter new element =");
        scanf("%d",&nd2);
         push2(nd2);
        break;
    case 3:
         pop1();
        break;
    case 4:
         pop2();
        break;
    case 5:
         display1();
        break;
    case 6:
         display2();
        break;
    case 7:
        printf("\nthank you ");
        break;
    default:
        printf("\nplease enter a valid number");
        break;
    }
    }while(ch!=7);
}
void push1(int nd)
{
    if (top1+1==top2)
    {
        printf("stack 1 is overflow");
    }
    else
    {
        top1++;
        stack[top1]=nd;
        printf("new data is inserted into 1st stack = %d",stack[top1]);
    }
};
void push2(int nd2)
{
    if(top1-1==top2)
    {
        printf("stack 2 is overflow ");
    }
    else
    {
     top2--;
        stack[top2]=nd2;
        printf("new element is inserted into stack 2 = %d",stack[top2]);
    }
};
void pop1()
{
    if (top1<0)
    {
        printf("stack 1 is underflow / empty ");
    }
    else
    {
        top1--;
        printf("element is deleted from stack 1 = %d",stack[top1]);
    }
};
void pop2()
{
    if (top2==max)
    {
        printf("stack2 is empty");
    }
    else
    {
        top2++;
        printf("data is deleted from stack2 = %d",stack[top2]);
    }
};
void display1()
{
    if (top1<0)
    {
        printf("stack 1 is empty");
        
    }
    else
    {
    for (int i = top1; i >= 0; i--)
    {
        printf("%d\n",stack[i]);
    }
    }
    
};

void display2()
{
    if (top2==max)
    {
        printf("2st stack is empty");
    }
    
    else
    {
    for (int i = top2; i < 10; i++)
    {
        printf("%d\n ",stack[i]);
    }
    }
    
};








