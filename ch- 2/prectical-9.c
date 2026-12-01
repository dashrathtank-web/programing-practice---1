#include<stdio.h>

int main()
{
	int a ,b;
	
	printf("Interchange the value without using third variable\n\n");
	
	printf("Enter value of a = ");
	scanf("%d",&a);
	
	printf("Enter value of b = ");
	scanf("%d",&b);
	
	printf("\n\n==============Interchanged Value=================\n\n");
	
	//a = a+b;
	a = a + b; //5
	b = a - b; // 2
	a = a - b; // 3
	
	printf("value of a = %d\n",a);
	printf("value of b = %d",b);	
	return 0;
}
