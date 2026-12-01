#include<stdio.h>

int main()
{
	int a,b,c;
	float avg;
	
	printf("==================AVERAGE OF THREE VALUE====================\n\n");
	
	printf("Enter first value = ");
	scanf("%d",&a);
	
	printf("\nEnter second value = ");
	scanf("%d",&b);
	
	printf("\nEnter third value = ");
	scanf("%d",&c);
	
	avg = (a + b + c)/ 3;
	printf("\n\nAverage of three value = %.2f",avg);
	
	return 0;
}
