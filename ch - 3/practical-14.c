#include <stdio.h>

int main() {
    int a, b, c;

    printf("Enter value of a: ");
    scanf("%d", &a);

    printf("Enter value of b: ");
    scanf("%d", &b);

    printf("Enter value of c: ");
    scanf("%d", &c);

    if (a < b && a < c)
    {
        printf("Minimum = %d\n", a);
    }
    else if (b < a && b < c)
    {
        printf("Minimum = %d\n", b);
    }
    else
    {
        printf("Minimum = %d\n", c);
    }

    return 0;
}
