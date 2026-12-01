#include<stdio.h>

int main()
{
	int a,b;
	
	printf("Enter First value : ");
	scanf("%d",&a);
	
	printf("Enter Second value : ");
	scanf("%d",&b);
	
	if(a<b)
	{
		printf("\n\nSecond value is big");
	}
	
	else
	{
		printf("\n\nFirst is big");
	}
	return 0;
}
