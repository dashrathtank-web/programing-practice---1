#include <stdio.h>

int main() {
    int a, b;

    printf("Enter two values A or B: ");
    scanf("%d  %d", &a, &b);

    if (a < b) {
        printf("A is minimum\n");
    } else if (b < a) {
        printf("B is minimum\n");
    } else {
        printf("Both are equal\n");
    }

    return 0;
}

