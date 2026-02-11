#include <stdio.h>

int main()
{
	int A[10][10], B[10][10],C[10][10];
	int r,c,i,j;
	
	printf("Enter Rows and Columns:		\n");
	scanf("%d %d", &r, &c);
	
	printf("Enter Elements of Matrix A:		\n");
	for (i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		{
			scanf("%d", &A[i][j]);
		}
	}
	printf("Enter Elements of Matrix B:		\n");
	for (i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		{
			scanf("%d", &B[i][j]);
		}
	}	
	for(i=0,i<r;i++)
	{
		for (j=0,j<c;j++)
		{
			C[i][j] = A[i][j] + B[i][j]
		}
	}
	
}
