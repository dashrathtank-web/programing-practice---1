#include <stdio.h>

int main() {
    int a, b;

    printf("enter first number: ");
    scanf("%d", &a);

    printf("enter second number: ");
    scanf("%d", &b);

    if (b != 0 && a % b == 0)
    {
        printf("first number is divisible by second\n");
    }
    else
    {
        printf("first number is not divisible by second\n");
    }

    return 0;
}
