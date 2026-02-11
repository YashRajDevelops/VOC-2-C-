+// Developed By YRD
// Fibonacci Series

#include <stdio.h>
int main()
{
	int n , n1=0 , n2=1 , nw ;
	printf("Developed by YRD \n");
	printf("\nEnter The Number To create Fibonnaci Series:  ");
	scanf("%d",&n);
	
	for (int i=1 ; i <=n ; i++)
	{
		printf("%d 	 ",n1);
		nw = n1 + n2;
		n1 = n2;
		n2 = nw;
	}
	
	return 0;	
}
