#include<stdio.h>

int main()
{
	int a,w,l;
	printf("==================AREA OF RECTANGLE=======================\n\n");
	
	printf("Enter windth of rectangle = ");
	scanf("%d",&w);
	
	printf("\nEnter length of rectangle = ");
	scanf("%d",&l);
	
	a = l * w;
	printf("\nArea of Rectangle = %d",a);
	
	return 0;
}
