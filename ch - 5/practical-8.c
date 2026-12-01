#include <stdio.h>

void fib(int n)
{
    int x = 0, y = 1, z, a;

    for (a = 1; a <= n; a++)
    {
        printf("%d ", x);
        z = x + y;
        x = y;
        y = z;
    }
}

int main()
{
    int n;

    printf("Enter terms: ");
    scanf("%d", &n);

    fib(n);
    printf("\n");

    return 0;
}
