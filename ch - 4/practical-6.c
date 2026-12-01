#include <stdio.h>

int main()
{
    int a,b;

    for (a = 1, b = 10; a <= 10, b >= 1; a++, b--)
	{
    	printf("%d %d ", a, b);
	}
	
    return 0;
}
