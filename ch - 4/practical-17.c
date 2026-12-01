#include <stdio.h>

int main()
{
    int n, a, b, count;

    printf("Enter limit: ");
    scanf("%d", &n);

    printf("Prime numbers are:\n");

    for (a = 2; a <= n; a++)
    {
        count = 0;

        for (b = 1; b <= a; b++)
        {
            if (a % b == 0)
            {
                count++;
            }
        }

        if (count == 2)
        {
            printf("%d ", a);
        }
    }

    printf("\n");

    return 0;
}
