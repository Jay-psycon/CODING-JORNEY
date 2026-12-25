#include <conio.h>
#include <stdio.h>
int max=0,sum=0,n ;
void DSC();
void DSA();
void OOPM();
void DS();
void EEES();

void main()
{
int ch ;
printf("A program for a Quick Quiz\n") ;
//clrscr();
do
{
printf("\n\nEnter your choice ");
printf("\n1.DSC \t2. DSA \t3.OOPM \t4.DS \t5.EEES \n6.Exit \nEnter = ");
scanf("%d",&ch);
switch(ch)
{
    case 1:
    printf("\nYou have choosen DSC");
    DSC();
    break;
    case 2:
    printf("\nYou have choosen DSA");
    DSA();
    break;
    case 3:
    printf("\nYou have choosen OOPM");
    OOPM();
    break;
    case 4:
    printf("\nYou have choosen DS");
    DS();
    break;
    case 5:
    printf("\nYou have choosen EEES");
    EEES();
    break;
    case 6:
    printf("Thank you for participating");
    break;
    
    default:
    printf("Wrong choice");
    break;
}
}while(ch!=6);

//getch();
}
void DSC()
{
    printf("\n\nQuestion 1 : what is the binary of six ? ");
    printf("\n 1.000 \t2.110 \t3.111 \n");
    scanf("%d",&n);
    switch(n)
    {
        case 1:
        printf("Wrong answer");
        break;
        case 2:
        printf("Correct");
        sum = sum + 1;
        break;
        case 3:
        printf("Wrong answer");
        break;
        default :
        printf("Wrong Input No Addition of marks");
        break;
    }
    printf("\n\nQuestion 2 : what is the base of hexadecimal ?");
    printf("\n 1.8 \t2.10 \t3.16.\n");
    scanf("%d",&n);
    switch(n)
    {
        case 1:
        printf("Wrong answer");
        break;
        case 3:
        printf("Correct");
        sum = sum + 1;
        break;
        case 2:
        printf("Wrong answer");
        break;
        default :
        printf("Wrong Input No Addition of marks");
        break;
    }    
    printf("\n\nQuestion 3 : what are the universal gates ?");
    printf("\n 1.NOR & NAND \t2.NAND & AND \t3.XOR & XNOR\n");
    scanf("%d",&n);
    switch(n)
    {
        case 3:
        printf("Wrong answer");
        break;
        case 1:
        printf("Correct");
        sum = sum + 1;
        break;
        case 2:
        printf("Wrong answer");
        break;
        default :
        printf("Wrong Input No Addition of marks");
        break;
    }
     printf("\n\nQuestion 4 :What is the output of full adder if input is 101 ?");
    printf("\n 1.sum=0&carry=1 \t2.sum=1&carry=0 \t3.sum=1&carry=1\n");
    scanf("%d",&n);
    switch(n)
    {
        case 3:
        printf("Wrong answer");
        break;
        case 1:
        printf("Correct");
        sum = sum + 1;
        break;
        case 2:
        printf("Wrong answer");
        break;
        default :
        printf("Wrong Input No Addition of marks");
        break;
    }    
    printf("\n\nQuestion 5 :What happen if plug is off in volatile memory ?");
    printf("\n 1.Get Fused \t2.Nothing Happen \t3.Data Lost\n");
    scanf("%d",&n);
    switch(n)
    {
        case 1:
        printf("Wrong answer");
        break;
        case 3:
        printf("Correct");
        sum = sum + 1;
        break;
        case 2:
        printf("Wrong answer");
        break;
        default :
        printf("Wrong Input No Addition of marks");
        break;
    }    
       
    max = max + 5 ;
    printf("\n\nTotal number if yours is %d out of %d \n",sum,max);
}
void DSA()
{
    printf("\n\nQuestion 1 :What does data base do ?");
    printf("\n 1.Data Management \t2.Delete Data \t3.Stores Data\n");
    scanf("%d",&n);
    switch(n)
    {
        case 1:
        printf("Wrong answer");
        break;
        case 3:
        printf("Correct");
        sum = sum + 1;
        break;
        case 2:
        printf("Wrong answer");
        break;
        default :
        printf("Wrong Input No Addition of marks");
        break;
    }   
    printf("\n\nQuestion 2 : Data Strusture classification is based on ? ");
    printf("\n 1.Primitive and Non-Primitive \t2.Liner & Primitive \t3.Non-Linear and Linear \n");
    scanf("%d",&n);
    switch(n)
    {
        case 3:
        printf("Wrong answer");
        break;
        case 1:
        printf("Correct");
        sum = sum + 1;
        break;
        case 2:
        printf("Wrong answer");
        break;
        default :
        printf("Wrong Input No Addition of marks");
        break;
    }    
    printf("\n\nQuestion 3 : What is array");
    printf("\n 1.Primitve&Non-Linear \t2.Non-Primitive&Linear \t3.Non-Primitive&Non-Linear\n");
    scanf("%d",&n);
    switch(n)
    {
        case 3:
        printf("Wrong answer");
        break;
        case 2:
        printf("Correct");
        sum = sum + 1;
        break;
        case 1:
        printf("Wrong answer");
        break;
        default :
        printf("Wrong Input No Addition of marks");
        break;
    }    
    printf("\n\nQuestion 4 :Which is Algorithm Characteristics ?");
    printf("\n 1.Complex \t2.Infinity \t3.Simple \n");
    scanf("%d",&n);
    switch(n)
    {
        case 1:
        printf("Wrong answer");
        break;
        case 3:
        printf("Correct");
        sum = sum + 1;
        break;
        case 2:
        printf("Wrong answer");
        break;
        default :
        printf("Wrong Input No Addition of marks");
        break;
    }    
    printf("\n\nQuestion 5 : What is stack concept ?");
    printf("\n 1.FIFO \t2.LIFO \t3.None of this \n");
    scanf("%d",&n);
    switch(n)
    {
        case 3:
        printf("Wrong answer");
        break;
        case 2:
        printf("Correct");
        sum = sum + 1;
        break;
        case 1:
        printf("Wrong answer");
        break;
        default :
        printf("Wrong Input No Addition of marks");
        break;
    }    
    
       
    max = max + 5 ;
    printf("\n\nTotal number if yours is %d out of %d \n",sum,max);
}
void OOPM()
{
    printf("\n\nQuestion 1 : which one is not oop langauge ?");
    printf("\n 1.java\t2.c\t3.c++\n");
    scanf("%d",&n);
    switch(n)
    {
        case 1:
        printf("Wrong answer");
        break;
        case 2:
        printf("Correct");
        sum = sum + 1;
        break;
        case 3:
        printf("Wrong answer");
        break;
        default :
        printf("Wrong Input No Addition of marks");
        break;
    }   
    printf("\n\nQuestion 2 : which hedder file is used in c++ ?");
    printf("\n 1.iostream \t2.stdio \t3.scanner \n");
    scanf("%d",&n);
    switch(n)
    {
        case 3:
        printf("Wrong answer");
        break;
        case 1:
        printf("Correct");
        sum = sum + 1;
        break;
        case 2:
        printf("Wrong answer");
        break;
        default :
        printf("Wrong Input No Addition of marks");
        break;
    }    
    printf("\n\nQuestion 3 :how many visibility mode are there?");
    printf("\n 1.Two \t2.Three \t3.One\n");
    scanf("%d",&n);
    switch(n)
    {
        case 3:
        printf("Wrong answer");
        break;
        case 2:
        printf("Correct");
        sum = sum + 1;
        break;
        case 1:
        printf("Wrong answer");
        break;
        default :
        printf("Wrong Input No Addition of marks");
        break;
    }    
    printf("\n\nQuestion 4 : Ambiguity is solved by ?");
    printf("\n 1.Conditional \t2.Visibiliy mode \t3.Access specifier\n");
    scanf("%d",&n);
    switch(n)
    {
        case 1:
        printf("Wrong answer");
        break;
        case 3:
        printf("Correct");
        sum = sum + 1;
        break;
        case 2:
        printf("Wrong answer");
        break;
        default :
        printf("Wrong Input No Addition of marks");
        break;
    }    
    printf("\n\nQuestion 5 : What is oppsite of constructor ?");
    printf("\n 1. Loop\t2.Distructor \t3.conditional\n");
    scanf("%d",&n);
    switch(n)
    {
        case 3:
        printf("Wrong answer");
        break;
        case 2:
        printf("Correct");
        sum = sum + 1;
        break;
        case 1:
        printf("Wrong answer");
        break;
        default :
        printf("Wrong Input No Addition of marks");
        break;
    }    
    
       
    max = max + 5 ;
    printf("\n\nTotal number if yours is %d out of %d \n",sum,max);
}
void DS()
{
    printf("\n\nQuestion 1 : How many types of proportion are there?");
    printf("\n 1.Three\t2.One\t3.Two\n");
    scanf("%d",&n);
    switch(n)
    {
        case 1:
        printf("Wrong answer");
        break;
        case 3:
        printf("Correct");
        sum = sum + 1;
        break;
        case 2:
        printf("Wrong answer");
        break;
        default :
        printf("Wrong Input No Addition of marks");
        break;
    }   
    printf("\n\nQuestion 2 : What is the sign of conjuction ?");
    printf("\n 1.P^Q \t2.P~Q \t3.PvQ\n");
    scanf("%d",&n);
    switch(n)
    {
        case 3:
        printf("Wrong answer");
        break;
        case 1:
        printf("Correct");
        sum = sum + 1;
        break;
        case 2:
        printf("Wrong answer");
        break;
        default :
        printf("Wrong Input No Addition of marks");
        break;
    }    
    printf("\n\nQuestion 3 : What is tautology ?");
    printf("\n 1.One true \t2.All false \t3.All true\n");
    scanf("%d",&n);
    switch(n)
    {
        case 1:
        printf("Wrong answer");
        break;
        case 3:
        printf("Correct");
        sum = sum + 1;
        break;
        case 2:
        printf("Wrong answer");
        break;
        default :
        printf("Wrong Input No Addition of marks");
        break;
    }    
    printf("\n\nQuestion 4 : Trivial grapf is true when ? ");
    printf("\n 1.No vertices \t2.One vertex \t3.One adge\n");
    scanf("%d",&n);
    switch(n)
    {
        case 3:
        printf("Wrong answer");
        break;
        case 2:
        printf("Correct");
        sum = sum + 1;
        break;
        case 1:
        printf("Wrong answer");
        break;
        default :
        printf("Wrong Input No Addition of marks");
        break;
    }    
    printf("\n\nQuestion 5 : IF each vertex interconnect then it is ? ");
    printf("\n 1.Complete graph \t2.Bigraph \t3.None of these\n");
    scanf("%d",&n);
    switch(n)
    {
        case 3:
        printf("Wrong answer");
        break;
        case 1:
        printf("Correct");
        sum = sum + 1;
        break;
        case 2:
        printf("Wrong answer");
        break;
        default :
        printf("Wrong Input No Addition of marks");
        break;
    }    
    
       
    max = max + 5 ;
    printf("\n\nTotal number if yours is %d out of %d \n",sum,max);
}
void EEES()
{
    printf("\n\nQuestion 1 :What is more then 70 percent in atmosphere ?");
    printf("\n 1.Oxygen\t2.Carbon\t3.Nitrogen\n");
    scanf("%d",&n);
    switch(n)
    {
        case 1:
        printf("Wrong answer");
        break;
        case 3:
        printf("Correct");
        sum = sum + 1;
        break;
        case 2:
        printf("Wrong answer");
        break;
        default :
        printf("Wrong Input No Addition of marks");
        break;
    }   
    printf("\n\nQuestion 2 :Which environment is situated in water ?");
    printf("\n 1.Atmospher \t2.Hydrosphere \t3.Lethosphere\n");
    scanf("%d",&n);
    switch(n)
    {
        case 3:
        printf("Wrong answer");
        break;
        case 2:
        printf("Correct");
        sum = sum + 1;
        break;
        case 1:
        printf("Wrong answer");
        break;
        default :
        printf("Wrong Input No Addition of marks");
        break;
    }    
    printf("\n\nQuestion 3 :Biotic comopound are ? ");
    printf("\n 1.non-living organism \t2.Chemicals \t3.Living organism\n");
    scanf("%d",&n);
    switch(n)
    {
        case 1:
        printf("Wrong answer");
        break;
        case 3:
        printf("Correct");
        sum = sum + 1;
        break;
        case 2:
        printf("Wrong answer");
        break;
        default :
        printf("Wrong Input No Addition of marks");
        break;
    }    
    printf("\n\nQuestion 4 :Ideal ecosystem is ? ");
    printf("\n 1.independent \t2.dependent \t3.Parasitic\n");
    scanf("%d",&n);
    switch(n)
    {
        case 3:
        printf("Wrong answer");
        break;
        case 1:
        printf("Correct");
        sum = sum + 1;
        break;
        case 2:
        printf("Wrong answer");
        break;
        default :
        printf("Wrong Input No Addition of marks");
        break;
    }    
    printf("\n\nQuestion 5 :Basics source of energy is ? ");
    printf("\n 1.Water \t2.Sun \t3.Air\n");
    scanf("%d",&n);
    switch(n)
    {
        case 1:
        printf("Wrong answer");
        break;
        case 2:
        printf("Correct");
        sum = sum + 1;
        break;
        case 3:
        printf("Wrong answer");
        break;
        default :
        printf("Wrong Input No Addition of marks");
        break;
    }    
    
       
    max = max + 5 ;
    printf("\n\nTotal number if yours is %d out of %d \n",sum,max);
}

