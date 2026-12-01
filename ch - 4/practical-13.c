#include <stdio.h>

int main() 
{
    int input_num, digit, rev_num = 0;

    printf("Enter a number: ");
    scanf("%d", &input_num);

    while (input_num > 0)
    {
        digit = input_num % 10;
        rev_num = rev_num * 10 + digit;
        input_num = input_num / 10;
    }

    printf("Reverse = %d\n", rev_num);

    return 0;
}
