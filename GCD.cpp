#include <stdio.h>

int main()
	{
		int a,b,r;
		printf("\n Developed By YRD\n");
		printf("\nEnter Two Integers:		\n");
		scanf("%d %d", &a, &b);
		
		while(b != 0)
			{
				r=a % b;
				a = b;
				b=r;
			}
		printf("GCD = %d\n", a);
		return 0;
	}
