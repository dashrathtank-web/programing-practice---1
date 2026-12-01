#include <stdio.h>

int arm(int x)
{
    int t = x, r, s = 0;

    while (x > 0)
    {
        r = x % 10;
        s = s + r * r * r;
        x = x / 10;
    }

    return t == s;
}

int main()
{
    int x;

    printf("Enter number: ");
    scanf("%d", &x);

    if (arm(x))
    {
        printf("Armstrong\n");
    }
    else
    {
        printf("Not Armstrong\n");
    }

    return 0;
}
