#include<stdio.h>

int main()
{
	int a, b, total = 0;
	
	//printf("Enter No. = ");
	//scanf("%d",&b);
	
	for(a = 1; a <= 10; a++)
	{
		printf("Enter No. = ");
		scanf("%d",&b);
		
		total = b + total;
	}
	
	printf("\n\nTotal = %d",total);
	
	return 0;
}
