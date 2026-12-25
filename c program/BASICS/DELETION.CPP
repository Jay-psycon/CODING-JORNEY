#include <conio.h>
#include <stdio.h>
void main()
{
 int x[100],i,j,a,sd,res=0;
 printf("Enter size of array\n");
 scanf("%d",&a);

	printf("Enter data\n");
	for(i=0;i<a;i++)
	{
	scanf("%d",&x[i]);
	}

	printf("Enter Searching data \n");
	scanf("%d",&sd);

	for(i=0;i<a;i++)
	{
	if(sd==x[i])
	{
	res = 1 ;
		printf("DATA FOUND AT %d POSITION \n",i+1);
		for(j=i;j<a;j++)
		{
		x[j-1] = x[j] ;
		}

	}
	}
	for(i=0;i<a;i++)
	{
	printf("\n%d",x[i]);
	}


	if(res==0)
	{
	printf("\ndata not found :(");
	}
getch();
}