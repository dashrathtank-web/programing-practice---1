#include <stdio.h>

int main() {
    int day_num;

    printf("Enter day number (1-7): ");
    scanf("%d", &day_num);

    switch (day_num)
    {
        case 1:
            printf("Monday (Weekday)\n");
            break;
        case 2:
            printf("Tuesday (Weekday)\n");
            break;
        case 3:
            printf("Wednesday (Weekday)\n");
            break;
        case 4:
            printf("Thursday (Weekday)\n");
            break;
        case 5:
            printf("Friday (Weekday)\n");
            break;
        case 6:
            printf("Saturday (Weekend)\n");
            break;
        case 7:
            printf("Sunday (Weekend)\n");
            break;
        default:
            printf("Invalid day number! Please enter between 1 and 7.\n");
    }

    return 0;
}
