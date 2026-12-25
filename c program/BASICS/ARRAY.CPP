#include <conio.h>
#include <stdio.h>
void main()
{
int x[10][10],y[10][10],z[10][10]={0},i,j,k,n1,m1,n2,m2;
printf("Rows and Column Matrix 1");
scanf("%d%d",&n1,&m1);
printf("Rows and Column Matrix 2");
scanf("%d%d",&n2,&m2);
if(m1==n2)
{
	printf("Enter Matrix 1 Input") ;
	for(i=0;i<n1;i++)
	{
		for(j=0;j<m1;j++)
		{
		scanf("%d",&x[i][j]);
		}
	}
	printf("Enter Matrix 2 Input");
	for(i=0;i<n2;i++)
	{
		for(j=0;j<m2;j++)
		{
		scanf("%d",&y[i][j]);
		}
	}
	for(i=0;i<n1;i++)
	{
		for(j=0;j<m2;j++)
		{
			for(k=0;k<m1;k++)
			{
			      z[i][j]=z[i][j]=x[i][k]*y[k][j] ;
			}

		}
	}
	printf("This is the output multiplication");
	for(i=0;i<n1;i++)
	{
		printf("\n");
		for(j=0;j<m2;j++)
		{
		printf("%d\t",z[i][j]);
		}
	}
}
else
printf("Matrix cannot be solved");

}