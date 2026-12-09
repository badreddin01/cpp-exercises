/* Read 5 grades (0-20) and print their average. */
#include <stdio.h>

#define GRADES_COUNT 5

int ReadGrade(int index)
{
    int grade = -1;
    do
    {
        printf("Grade %d (0-20): ", index);
        if (scanf("%d", &grade) != 1)
            return -1;
    } while (grade < 0 || grade > 20);
    return grade;
}

int main(void)
{
    int sum = 0;

    for (int i = 1; i <= GRADES_COUNT; i++)
    {
        int grade = ReadGrade(i);
        if (grade < 0)
            return 1;
        sum += grade;
    }

    printf("Average = %.2f\n", (double)sum / GRADES_COUNT);
    return 0;
}
