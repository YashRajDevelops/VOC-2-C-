// Developed By YRD
// Practical 1 - CYS-H

#include <stdio.h>
#include <math.h>

//summation
void summation() {
    int nos;
    float num, sum = 0;
    printf("\nEnter Total Number of Elements: ");
    scanf("%d", &nos);
    for (int i = 1; i <= nos; i++) {
        printf("Enter Number %d: ", i);
        scanf("%f", &num);
        sum += num;
    }
    printf("Result = %f\n", sum);
}

//fibonacci
void fibo() {
    int n, n1 = 0, n2 = 1, nw;
    printf("\n------------------------Fibonacci---------------\n");
    printf("Enter The Number For Fibonacci Series: ");
    scanf("%d", &n);
    for (int i = 1; i <= n; i++) {
        printf("%d\t", n1);
        nw = n1 + n2;
        n1 = n2;
        n2 = nw;
    }
    printf("\n");
}

// sin angle
void sin() {
    float A;
    printf("\n-----------------------Sin Angle---------------\n");
    printf("Enter Angle: ");
    scanf("%f", &A);
    printf("Sin Value = %f\n", sin(A * 3.14159 / 180));
}

// square root
void squareroot() {
    float root;
    printf("\n------------------------Square Root----------------\n");
    printf("Enter the value: ");
    scanf("%f", &root);
    printf("Square Root Value = %f\n", sqrt(root));
}

//prime number
void prime_number(){
	int i , j , k;
	printf("\n------------------------Prime Number----------------\n");
	printf("Enter The Range To find:	");
	scanf("%d", &k);
		for (i=2 ; i<=k; i++)		{
			flag=1;
				for(j=2 ; j<= i/2; j++){
					if (i % j==0){
						flag=0;
						break;
			}
					}
}

int main() {
    printf("Developed by YRD\n");
    summation();
    fibo();
    sin();
    squareroot();
    return 0;
}
