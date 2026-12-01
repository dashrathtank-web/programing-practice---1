#include<stdio.h>

int main()
{
	int r;
	float a,pi = 3.14;
	
	printf("===============AREA OF CIRCLE================\n\n");
	printf("Enter redius of circle = ");
	scanf("%d",&r);
	
	a = r * r * pi;
	printf("\nYour Area of circle = %.2f",a);
	
	return 0;
}
