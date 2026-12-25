#include <stdio.h>

// Insertion from pth position  qq

void main()
{
    int x[10], d, i, n, p;
    printf("Enter size of array\n");
    scanf("%d", &n);
    printf("Enter input in array ");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &x[i]);
    }
    printf("Stored data in array = ");
    for (i = 0; i < n; i++)
    {
        printf(" %d ", x[i]);
    }
    printf("Enter pth postion "); // let p = 4
    scanf("%d", &p);
    printf("Enter data u want to store at pth positon"); // p = 5
    scanf("%d", &d);
    for (i = n; i >= p; i--) // let p = 3
    {
        x[i] = x[i - 1]; // first x[5] = x[4] last x[3] = x[4]
                         // 1.) x[i]     5>4>3>2>1>0
                         //             ^ ^ ^ ^ ^
                         // 2.) x[i-1]   4 3 2 1 0
    }
    x[p - 1] = d;
    for (i = 0; i <= n; i++)
    {
        printf(" %d ", x[i]);
    }
}
// Insertion from first position
/*
 int x[10],d,i,n;
    printf("Enter size of array\n");
    scanf("%d",&n);
    printf("Enter input in array ");
    for(i=0;i<n;i++)
    {
     scanf("%d",&x[i]);
    }
    printf("Stored data in array = ");
    for(i=0;i<n;i++)
    {
        printf(" %d ",x[i]);
    }
    printf("\nEnter data u want to store at first positon = "); //p = 5
    scanf("%d",&d);
    for(i=n;i>0;i--)  // let p = 3
    {
        x[i]=x[i-1] ; // first x[5] = x[4] last x[1] = x[0]
                         // 1.) x[i]     5>4>3>2>1>0
                                         ^ ^ ^ ^ ^
                         // 2.) x[i-1]   4>3>2>1>0
    }
    x[0]= d ;
    for(i=0;i<=n;i++)
    {
        printf(" %d ",x[i]);
    }
*/

// Insertion from first position
/*
    int x[10],d,i,n;
    printf("Enter size of array\n");
    scanf("%d",&n);
    printf("Enter input in array ");
    for(i=0;i<n;i++)
    {
     scanf("%d",&x[i]);
    }
    printf("Stored data in array = ");
    for(i=0;i<n;i++)
    {
        printf(" %d ",x[i]);
    }
    printf("\nEnter data u want to store at last positon = "); //p = 5
    scanf("%d",&d);
    x[n]= d ;
    for(i=0;i<=n;i++)
    {
        printf(" %d ",x[i]);
    }
}
*/

// SEARCHING IN ARRAY
/*
void main()
{
    int x[10],i,j,n,sd,res=0;
    printf("Enter value of n");
    scanf("%d",&n);
    printf("Enter %d data in array ",n);
    for(i=0;i<n;i++)
    {
        scanf("%d",&x[i]);
    }
    printf("Enter searching data ");
    scanf("%d",&sd);
    for(i=0;i<n;i++)
    {
        if(sd==x[i])
        {
            printf("Data found at %d postion !!",i+1);
            for(j=i;j<n;j++)
            {
                x[j] = x[j+1]; // j(2) = j+1(3) {12345}{13456} Hence it is different from other simple deletion
            }
            res==1;
        }
    }
    if(res==0)
    {
        printf("No data found");
    }
    for(i=0;i<n-1;i++)
    {
        printf("  %d  ",x[i]);
    }
}
*/

// DELETIOM FROM FIRST POSITION
/*
void main()
{
    int i,x[10],n;  //n is size of array
    printf("Enter the value of n : ");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        scanf("%d",&x[i]);
    }
    printf("deleting value of %d for 1st postion",x[0]);
    for(i=0;i<n;i++)
    {
        x[i-1]=x[i];   // 1.) x[i-1]    0 1 2 3 4
                                        ^ ^ ^ ^
                       // 2.) x[i]      1 2 3 4
    }
    n--; //We can also write n-1 instead of n--
    printf("\nafter deletion  ");
    for(i=0;i<n;i++)
    {
        printf("\n%d",x[i]);
    }
}
*/

// Deletion From last position
/*
void main()
{
    int x[10],i,n;
    printf("Enter size of array : ");
    scanf("%d",&n);
    printf("Enter value of Array : \n");
    for(i=0;i<n;i++)
    {
        scanf("%d",&x[i]);
    }
    printf("Deleting last value \n");
    printf("After deletion = \n");
    for(i=0;i<n-1;i++)                    // also may write n-- instead of n-1
    {
        printf(" %d ",x[i]);
    }
}
*/

// Deletion pth positon
/*
void main()
{
    int x[10],i,n,p;
    printf("Enter size of array : ");
    scanf("%d",&n);
    printf("Enter value of Array : \n");
    for(i=0;i<n;i++)
    {
        scanf("%d",&x[i]);          // 1.) x[i-1]    p-2 p-3 p-4
                                    //                ^   ^   ^
                                    // 2.) x[i]      p-1 p-2 p-3 p-4

    }
    printf("Enter position ");
    scanf("%d",&p);
    printf("Deleting %d th value \n",p);
     for(i=p;i<n;i++)
    {
        x[i-1]=x[i]; //here p is used as algorithm which mean that p-1(3) = p(4)
    }
    printf("After deletion =");
     for(i=0;i<n-1;i++)
    {
        printf(" %d ",x[i]);
    }
}
*/

// MERGING IN ARRAY
/*
#include <stdio.h>
void main()
{
    int x[10],y[10],z[20],i,j,k,n1,n2;
    //COMMON PART TAKING INPUT OF X AND Y
   {
    printf("Enter value of n1 and n2 \n");
    scanf("%d%d",&n1,&n2);
    printf("Enter %d in first array",n1);
    for(i=0;i<n1;i++)
    {
        scanf("%d",&x[i]);
    }
    printf("Enter %d in second array ",n2);
    for(i=0;i<n2;i++)
    {
      scanf("%d",&y[i]);
    }
   }
    // MAIN FUNCTION
{
    i=0;
    j=0;
    k=0;

    while(i<n1&&j<n2)
    {
        z[k]=x[i];    // Let z[0]=x[0] let n1 = 5
        k++;
        i++;
        z[k]=y[j];    // z[1] = j[0] let n2 = 4
        k++;
        j++;
    }

    while(i<n1)   // THESE LOOPS are for when one of their input get empty/ot of stock so it cannot give garbage

    {
        z[k]=x[i];    // i = 0 , z = 10
        i++;
        k++;
    }

    while(j<n2)
    {
        z[k]=y[j];    // y = 0 , z = 15
        j++;
        k++;
    }

}

    // OUTPUT
    for(i=0;i<n1+n2;i++)
    {
        printf(" %d ",z[i]);
    }
}
*/

// CONCATINATION IN ARRA
/*
// Very Difficult Topic So be Focused (Stop other activites)
void main()
{
    int x[10],y[10],z[20],i,j,n1,n2;
    //COMMON PART TAKING INPUT OF X AND Y
  {
    printf("Enter value of n1 and n2 \n");
    scanf("%d%d",&n1,&n2);
    printf("Enter %d in first array",n1);
    for(i=0;i<n1;i++)
    {
        scanf("%d",&x[i]);
    }
    printf("Enter %d in second array ",n2);
    for(i=0;i<n2;i++)
    {
      scanf("%d",&y[i]);
    }
  }
    // MAIN FUNCTIONS
    for(i=0;i<n1;i++)
    {
        z[i] = x[i];
    }
    for(j=0;j<n2;j++,i++)
    {
        z[i] = y[j];
    }
    for(i=0;i<n1+n2;i++)
    {
        printf(" %d ",z[i]);
    }
    }
    */
