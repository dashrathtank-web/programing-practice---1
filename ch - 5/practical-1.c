#include <stdio.h>

int add(int x, int y)
{
    return x + y;
}

int main()
{
    int x, y;

    printf("Enter first value: ");
    scanf("%d", &x);

    printf("Enter second value: ");
    scanf("%d", &y);

    printf("Addition = %d\n", add(x, y));

    return 0;
}
