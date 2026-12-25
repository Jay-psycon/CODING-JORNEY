//#include <conio.h>
#include <stdio.h>
#include <stdlib.h>

int main()
{  
//   An program for checking prime number   
    int n ,p=0;
    printf("\nEnter a Number : ");
    scanf("%d",&n);
    printf("Checking the number is prime...?? \n");
    for(int i =2 ;i<n;i++ )
    {
        if(n%i==0)
        {
            p = 1;
        }
    }
    if(p==0)
    {
        printf("The number is prime ...\n");
    }
    else
    {
        printf("The number is not prime... \n");
    }
    
// An Program for giving numbers in Reverse Format....
    int arr[10];
    printf("Enter your Numbers : \n");
    for(int i=0;i<10;i++)
    {
        scanf("%d",&arr[i]);
    }

    printf("\nYour value in forward : ");
    for (int i = 0; i < 10; i++)
    {
        printf("%d ",arr[i]);
    }
    printf("\n");
    printf("Your value in Reverse order : ");
    for (int i = 9; i >= 0; i--)
    {
        printf("%d ",arr[i]);
    }
    return 0 ;
}