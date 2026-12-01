#include<stdio.h>

int main()
{
	int p,r,t;
	float si,total;
	
	printf("=============SIMPLE INTEREST================\n");
	printf("\nEnter your amount = ");
	scanf("%d",&p);
	
	printf("Enter your rate of Interest : ");
	scanf("%d",&r);
	
	printf("Enter no. of year : ");
	scanf("%d",&t);
	
	si = p * r * t / 100;
	printf("\nYour simple Interest = %.2f",si);
	
	total = p + si;
	printf("\ntotal Amount = %.2f",total);

	return 0;
}
