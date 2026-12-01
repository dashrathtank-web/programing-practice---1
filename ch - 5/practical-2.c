#include <stdio.h>

long int fact(int n)
{
    int a;
    long int f = 1;

    for (a = 1; a <= n; a++)
    {
        f = f * a;
    }

    return f;
}

int main()
{
    int n;

    printf("Enter number: ");
    scanf("%d", &n);

    printf("Factorial = %ld\n", fact(n));

    return 0;
}
