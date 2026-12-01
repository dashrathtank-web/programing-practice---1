#include<stdio.h>

int main()
{
	int a,b,inte = 0;
	
	printf("Interchange the value using third variable\n\n");
	printf("Enter value of a = ");
	scanf("%d",&a);
	
	printf("Enter value of b = ");
	scanf("%d",&b);
	
	inte = a;
	a = b;
	b = inte;
	
	printf("\n\n==============Interchanged Value=================\n\n");
	
	printf("value of a = %d\n",a);
	printf("value of b = %d",b);
	return 0;
}
