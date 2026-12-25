#include <stdio.h>

// 2-D Array Addition
/*
void main()
{
    int x[10][10],y[10][10],z[10][10],n,m,i,j;
    printf("Enter row and column size of matrix \n");
    scanf("%d%d",&m,&n);
    printf("Enter the value of first matrix = \n");
    for(i=0;i<m;i++)
    {
        for(j=0;j<n;j++)
        {
            scanf("%d",&x[i][j]);
        }
    }
    printf("Enter the value of Second Matrix = \n");
    for(i=0;i<m;i++)
    {
        for(j=0;j<n;j++)
        {
            scanf("%d",&y[i][j]);
        }
    }
    for(i=0;i<m;i++)
    {
        for(j=0;j<n;j++)
        {
            z[i][j]=x[i][j]+y[i][j] ;
        }
    }
    printf("\nThe Output of Addition is = ");
    for(i=0;i<m;i++)
    {
        printf("\n");
        for(j=0;j<n;j++)
        {
            printf(" %d ",z[i][j]);
        }
    }
}
*/

// 2D Array Multiplication ( Invalid Output !)

void main()
{
    int x[10][10], y[10][10], z[10][10], n1, m1, n2, m2, i, j, k;
    printf("Enter row and column size of matrix 1 \n");
    scanf("%d%d", &m1, &n1);
    printf("Enter row and column size of matrix 2 \n");
    scanf("%d%d", &m2, &n2);
    // MAIN CODES !!

    if (n1 == m2)
    {
        printf("Enter the value of first matrix = \n");
        for (i = 0; i < m1; i++)
        {
            for (j = 0; j < n1; j++)
            {
                scanf("%d", &x[i][j]);
            }
        }

        printf("Enter the value of Second Matrix = \n");
        for (i = 0; i < m2; i++)
        {
            for (j = 0; j < n2; j++)
            {
                scanf("%d", &y[i][j]);
            }
        }

        for (i = 0; i < m1; i++)
        {
            for (j = 0; j < n2; j++)
            {
                for (k = 0; k < n1; k++)

                //             Matrix A                 Matrix B                 Matrix C (Result)
                //      [ a11 a12 a13 ]            [ b11 b12 b13 ]           [ c11 c12 c13 ]
                // A =  [ a21 a22 a23 ]    ×  B =  [ b21 b22 b23 ]   =  C =  [ c21 c22 c23 ]
                //      [ a31 a32 a33 ]            [ b31 b32 b33 ]          [ c31 c32 c33 ]

                {
                    z[i][j] = z[i][j] + x[i][k] * y[k][j];
                }
            }
        }
        printf("\nThe Output of Multiplication is = ");
        for (i = 0; i < m1; i++)
        {
            printf("\n");
            for (j = 0; j < n2; j++)
            {
                printf(" %d ", z[i][j]);
            }
        }
    }
    else
        printf("Wrong matrix bro !");
}
