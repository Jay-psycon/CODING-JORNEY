#include <conio.h>
#include <stdio.h>
void main()
{
int x[10][10],i,j,k,n1,m1;
printf("Rows and Column Matrix 1\n");
scanf("%d%d",&n1,&m1);

	for(i=0;i<n1;i++)
	{
		for(j=0;j<m1;j++)
		{
			if(i==j)
			{
			 x[i][j]=1;
			}
			else
			{
			 x[i][j]=0;
			}

		}
	}
	printf("This is the identical matrix");
	for(i=0;i<n1;i++)
	{
		printf("\n");
		for(j=0;j<m1;j++)
		{
		printf("%d\t",x[i][j]);
		}
	}

getch();
}