#include <stdio.h>

int main() {
    int a, b, c;

    printf("Enter value of a: ");
    scanf("%d", &a);

    printf("Enter value of b: ");
    scanf("%d", &b);

    printf("Enter value of c: ");
    scanf("%d", &c);

    if (a > b)
    {
        if (a > c)
        {
            printf("Maximum = %d\n", a);
        }
        else
        {
            printf("Maximum = %d\n", c);
        }
    }
    else
    {
        if (b > c)
        {
            printf("Maximum = %d\n", b);
        }
        else
        {
            printf("Maximum = %d\n", c);
        }
    }

    return 0;
}
