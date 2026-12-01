#include<stdio.h>

int main()
{
	int a,b;
	
	printf("Enter value = ");
	scanf("%d",&a);
	
	for(b = 1; b <= a; b++)
	{
		if(b % 2 == 1)
		{
			printf("%d\n",b);
		}
	}
	return 0;
}
