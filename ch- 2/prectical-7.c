#include<stdio.h>

int main()
{
	int a,sqe,cube;
	
	printf("=============SQURE AND CUBE===============\n\n");
	
	printf("Enter value = ");
	scanf("%d",&a);
	
	sqe = a * a;
	printf("\n\nSqure of your entered value = %d",sqe);
	
	cube = a * a * a;
	printf("\nCube of your entered value = %d",cube);
	return 0;
}
