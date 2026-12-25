#include<stdio.h>
//Stack
/*
int stack[10],MAX=10,TOP=-1,i;
void push(int nd);
void pull();
void display();

void main()
{
    int nd,ch;
   
    do{
        printf("\nEnter your input \n 1.PUSH 2.PULL 3.DISPLAY 4.EXIT \n");
        scanf("%d",&ch);
        switch (ch)
        {
            case 1 :
            printf("\nEnter new data = ");
            scanf("%d",&nd);
            push(nd);
            break;
            case 2:
            printf("Data is deleting");
            pull();
            break;
            case 3:
            printf("Stack data = ");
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

void push(int nd)
{
    if(TOP==MAX-1)
    {
        printf("Overloaded");
    }
    else
    {
        TOP++;
        stack[TOP]=nd;
        printf("New data inserted");

    }
}

void pull()
{
    if(TOP<0)
    {
        printf("Empty Stack");
    }
    else
    {
        TOP--;
        printf("Data deleted");
    }

}

void display()
{
    printf("\nOutput data = ");
    for(i=TOP;i>=0;i--)
    {
        printf("%d  ",stack[i]);
    }
}
*/

//Multi Stack 
int x[10];





