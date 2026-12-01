#include <stdio.h>

int main() {
    int base_num, exp_num, step, result = 1;

    printf("Enter base: ");
    scanf("%d", &base_num);

    printf("Enter power: ");
    scanf("%d", &exp_num);

    for (step = 1; step <= exp_num; step++)
    {
        result = result * base_num;
    }

    printf("Power = %d\n", result);

    return 0;
}
