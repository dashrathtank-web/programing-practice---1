#include <stdio.h>

int main() {
    int input_num, original_num, digit, rev_num = 0;

    printf("Enter a number: ");
    scanf("%d", &input_num);

    original_num = input_num;

    while (input_num > 0)
    {
        digit = input_num % 10;
        rev_num = rev_num * 10 + digit;
        input_num = input_num / 10;
    }

    if (original_num == rev_num)
    {
        printf("Number is Palindrome\n");
    }
    else
    {
        printf("Number is not Palindrome\n");
    }

    return 0;
}
