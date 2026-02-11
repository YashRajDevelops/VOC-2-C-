#include <stdio.h>
int main()
{
	int a[5], n , i, sum=0;
	printf("Enter number of elements:	\n");
	scanf("%d", &n);
	
	printf("Enter array elements:	\n");
	
	for(i=0;i<n;i++)
		{
			scanf("%d", &a[i]);
			sum += a[i];
		}
	
	for(i=0; i<n;i++)
		{
			printf("Elements at index %d = %d \n",i,a[i]);
		}
	printf("Sum of Elements = %d \n", sum);
	return 0;
}
