#include <stdio.h>

int sum(int n)
{
    int s = 0;

    while (n > 0)
    {
        s = s + n % 10;
        n = n / 10;
    }

    return s;
}

int main()
{
    int n;

    printf("Enter number: ");
    scanf("%d", &n);

    printf("Sum = %d\n", sum(n));

    return 0;
}
