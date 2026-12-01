#include <stdio.h>

int main() {
    int student_id;
    int gujarati, english, maths, science, hindi;
    int obtained_marks;
    float score_percent;
    char final_grade;

    printf("Enter roll number: ");
    scanf("%d", &student_id);

    printf("Enter marks of Gujarati: ");
    scanf("%d", &gujarati);

    printf("Enter marks of English: ");
    scanf("%d", &english);

    printf("Enter marks of Maths: ");
    scanf("%d", &maths);

    printf("Enter marks of Science: ");
    scanf("%d", &science);

    printf("Enter marks of Hindi: ");
    scanf("%d", &hindi);

    obtained_marks = gujarati + english + maths + science + hindi;
    score_percent = obtained_marks / 5.0;

    printf("\n=== Marksheet ===\n");
    printf("Roll Number : %d\n", student_id);
    printf("Total Marks : %d / 500\n", obtained_marks);
    printf("Percentage  : %.2f%%\n", score_percent);

    if (gujarati >= 35 && english >= 35 && maths >= 35 && science >= 35 && hindi >= 35)
    {
        if (score_percent >= 80)
        {
            final_grade = 'A';
        }
        else if (score_percent >= 60)
        {
            final_grade = 'B';
        }
        else if (score_percent >= 45)
        {
            final_grade = 'C';
        }
        else
        {
            final_grade = 'D';
        }

        printf("Result      : PASS\n");
        printf("Grade       : %c\n", final_grade);
    }
    else
    {
        final_grade = 'F';
        printf("Result      : FAIL (Minimum 35 required in every subject)\n");
        printf("Grade       : %c\n", final_grade);
    }

    return 0;
}
