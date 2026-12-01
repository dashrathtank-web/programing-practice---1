#include <stdio.h>

int pal(int n)
{
    int t = n, r = 0;

    while (n > 0)
    {
        r = r * 10 + n % 10;
        n = n / 10;
    }

    return t == r;
}

int main()
{
    int n;

    printf("Enter number: ");
    scanf("%d", &n);

    if (pal(n))
    {
        printf("Palindrome\n");
    }
    else
    {
        printf("Not Palindrome\n");
    }

    return 0;
}
