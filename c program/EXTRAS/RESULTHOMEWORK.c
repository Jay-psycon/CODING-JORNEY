#include <stdio.h>
#include <conio.h>

//A program to give result on giving the input of number .........
void main()
{
 
    //Taking variables for the Input from the user
    int a ,b,c,d,e;
    printf("Enter you subject obtained marks here : \n");
    printf("English     : "); scanf("%d",&a);
    printf("Physics     : "); scanf("%d",&b);
    printf("Mathematics : "); scanf("%d",&c);
    printf("Chemistry   : "); scanf("%d",&d);
    printf("Physics     : "); scanf("%d",&e);
    
 
    printf("This is your result :: \n\n");
    int sum,percent ;
    sum=a+b+c+d+e ;
    percent = sum/5 ;


    printf("*****************************RESULT******************************************\n\n");
    printf("-----------------------------------------------------------------------------\n");
    printf(" SUBJECT NAME          TOTAL NUMBER           OBTAINED NUMBER   \n");
    printf(" ENGLISH                    100                        %d           \n",a   ) ;
    printf(" ENGLISH                    100                        %d           \n",b   ) ;
    printf(" MATHEMATICS                100                        %d           \n",c   ) ;
    printf(" CHEMISTRY                  100                        %d           \n",d   ) ;
    printf(" PHYSICS                    100                        %d           \n",e   ) ;
    
    printf("-----------------------------------------------------------------------------\n");
    printf("    TOAL                    500                        %d           \n",sum   ) ;
    printf("-----------------------------------------------------------------------------\n");

    if(percent >70)
    {
        printf("You got passed with grade A");
    }else if(70>percent>50)
    {
        printf("You got passed with Grade B");
    }else if(percent>30)
    {
        printf("You got passed with Greade C");
    }else{
        printf("Unfortunately you failed .......");
    }

}