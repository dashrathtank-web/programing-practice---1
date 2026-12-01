#include<stdio.h>

int main()
{
	int a;
	
		printf("No.\tSqure\tcube\n");
	for(a = 1; a <= 10; a++)
	{
		printf("%d \t%d\t%d\n", a, a*a, a*a*a);
	}
	return 0;
}
