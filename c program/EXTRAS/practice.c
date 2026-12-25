#include <stdio.h>

//Insertion from 1st position
/*
void main()
{
    int x[10],i,n,nd;
    printf("Enter value of n =");
    scanf("%d",&n);
    printf("Enter n value of ");
    for(i=0;i<n;i++)
    {
    scanf("%d",&x[i]);
    }
    for(i=0;i<n;i++)
    {
    printf(" %d ",x[i]);
    }
    printf("\nEnter New data for 1st position = ");
    scanf("%d",&nd);
    for(i=n;i>=0;i--)
    {
        x[i]=x[i-1];
    }
    x[0]=nd;
    printf("\nAfter insertion");
    for(i=0;i<=n;i++)
    {
    printf(" %d ",x[i]);
    }
}
*/

//Insertion through Pth position 
/*
void main()
{
    int x[10],n,p,i,nd;
    printf("Enter value of n = ");
    scanf("%d",&n);
    printf("Enter n value of ");
    for(i=0;i<n;i++)
    {
        scanf("%d",&x[i]);
    }
    printf("Enter pth position = ");
    scanf("%d",&p);
    printf("Enter new data = ");
    scanf("%d",&nd);
    for(i=n;i>=p-1;i--)
    {
        x[i]=x[i-1];
    }
    x[p-1]=nd;
    for(i=0;i<=n;i++)
    {
    printf(" %d ",x[i]);
    }
}
*/

//Insertion from Last position
/*
void main()
{
    int x[10],i,n,nd;
    printf("Enter value of n =");
    scanf("%d",&n);
    printf("Enter n value of ");
    for(i=0;i<n;i++)
    {
    scanf("%d",&x[i]);
    }
    for(i=0;i<n;i++)
    {
    printf(" %d ",x[i]);
    }
    printf("\nEnter New data for Last position = ");
    scanf("%d",&nd);
    x[n]=nd;
    printf("\nAfter insertion");
    for(i=0;i<=n;i++)
    {
    printf(" %d ",x[i]);
    }
}
*/

//Deletion from 1st position
/*
void main()
{
    int x[10],n,i;
    printf("Enter n = ");
    scanf("%d",&n);
    printf("Enter n numbers = ");
    for(i=0;i<n;i++)
    {
    scanf("%d",&x[i]);
    }
    printf("Your data = ");
    for(i=0;i<n;i++)
    {
    printf(" %d ",x[i]);
    }
    printf("\nAfter Deletion = ");
     for(i=1;i<n;i++)
    {
    x[i-1] = x[i]; // 1.) x[i-1]    0 1 2 3 4  
                   //               ^ ^ ^ ^
                   // 2.) x[i]      1 2 3 4    
    }
    n--;
    for(i=0;i<n;i++)
    {
    printf(" %d ",x[i]);
    }
}
*/

//Deleting from p position 
/*
void main()
{
    int x[10],n,i,p;
    printf("Enter n = ");
    scanf("%d",&n);
    printf("Enter n numbers = ");
    for(i=0;i<n;i++)
    {
    scanf("%d",&x[i]);
    }
    printf("Your data = ");
    for(i=0;i<n;i++)
    {
    printf(" %d ",x[i]);
    }
    printf("Enter position = ");
    scanf("%d",&p);
    printf("\nAfter Deletion = ");
    for(i=p-1;i<n;i++)
    {
    x[i-1] = x[i]; // 1.) x[i-1]    p-2 p-3 p-4 
                   //                ^   ^   ^ 
                   // 2.) x[i]      p-1 p-2 p-3 p-4    
    }
    n--;
    for(i=0;i<n;i++)
    {
    printf(" %d ",x[i]);
    }
}
*/
//Deletion from last position
/*
void main()
{
    int x[10],n,i,p;
    printf("Enter n = ");
    scanf("%d",&n);
    printf("Enter n numbers = ");
    for(i=0;i<n;i++)
    {
    scanf("%d",&x[i]);
    }
    printf("Your data = ");
    for(i=0;i<n;i++)
    {
    printf(" %d ",x[i]);
    }
    printf("\nAfter Deletion = ");
    n--;                
    for(i=0;i<n;i++)
    {
    printf(" %d ",x[i]);
    } 
}
*/

// Deleting 


