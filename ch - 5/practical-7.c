#include <stdio.h>

int main()
{
    int n, a, c = 0;

    printf("Enter number: ");
    scanf("%d", &n);

    for (a = 1; a <= n; a++)
    {
        if (n % a == 0)
        {
            c++;
        }
    }

    if (c == 2)
    {
        printf("Prime Number\n");
    }
    else
    {
        printf("Not Prime Number\n");
    }

    return 0;
}
