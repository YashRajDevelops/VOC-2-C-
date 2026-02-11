// Developed By YRD
// Summation of provided elements

#include <stdio.h>
int main()
{
	int nos , i ;
	float num,sum=0 ;
	printf("Developed by YRD \n");
			
	printf("\nEnter Total Number of Elements:  ");
	scanf("%d",&nos);
	
	for (i=1 ; i <=nos ; i++)
	{
		printf("Enter Number %d:  ",i);
		scanf("%f", &num);
		sum += num;
	}
		
	printf("Result = %f", sum);	
	return 0;
}


