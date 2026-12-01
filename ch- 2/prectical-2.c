#include <stdio.h>

int main ()
{
	int a,b,sum,sub,mul,mod;
	float div;

	printf("Enter your first value : ");
	scanf("%d",&a);
	
	printf("\nEnter your second value : ");
	scanf("%d",&b);
	
	printf("\n==========Arithmetic Operations==========\n");

	sum = a+b;
	printf("\nsum = %d",sum);

	sub = a-b;
	printf("\nsubtraction = %d",sub);

	mul = a*b;
	printf("\nmultiplication = %d",mul);

	div = a/b;
	printf("\ndivison = %.2f",div);
	
	mod = a%b;
	printf("\nmodulus = %d",mod);
	
	return 0;

}
