#include<stdio.h>

int main()
{
	int a = 0,b = 1,sum = 0,i,n;
	
	printf("Enter value = ");
	scanf("%d",&n);
	
	for(i = 0; i <= n; i++)
	{
		printf("%d\n",a);
		
		sum = a + b;
		a = b;
		b = sum;
	}
	
	return 0;
}
