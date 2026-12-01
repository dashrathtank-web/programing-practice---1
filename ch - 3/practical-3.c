#include <stdio.h>

int main(void) {
    int age;

    printf("Enter your age: ");
    scanf("%d", &age);

    if (age >= 18) {
        printf("Person is eligible to vote\n");
    } else {
        printf("Person is not eligible to vote\n");
    }

    return 0;
}
