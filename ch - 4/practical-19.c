#include <stdio.h>

int main()
{
    int n, a;
    long int fact = 1;

    printf("Enter a number: ");
    scanf("%d", &n);

    for (a = 1; a <= n; a++)
    {
        fact = fact * a;
    }

    printf("Factorial = %ld\n", fact);

    return 0;
}
