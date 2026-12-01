#include <stdio.h>

int main() {
    int input_num, digit, digit_sum = 0;

    printf("Enter a number: ");
    scanf("%d", &input_num);

    while (input_num > 0)
    {
        digit = input_num % 10;
        digit_sum = digit_sum + digit;
        input_num = input_num / 10;
    }

    printf("Sum of digits = %d\n", digit_sum);

    return 0;
}
