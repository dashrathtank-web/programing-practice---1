#include <stdio.h>

int main() {
    int input_num;

    printf("Enter a number: ");
    scanf("%d", &input_num);

    if (input_num > 0)
    {
        printf("Number is Positive\n");
    }
    else if (input_num < 0)
    {
        printf("Number is Negative\n");
    }
    else
    {
        printf("Number is Zero\n");
    }

    return 0;
}
