/* Grade (0-20) -> mention, using a switch with fall-through cases. */
#include <stdio.h>

int ReadGrade(const char *message)
{
    int grade = -1;
    do
    {
        printf("%s", message);
        if (scanf("%d", &grade) != 1)
            return -1;
    } while (grade < 0 || grade > 20);
    return grade;
}

const char *GetMention(int grade)
{
    switch (grade)
    {
    case 10: case 11:
        return "Passable";
    case 12: case 13:
        return "Assez bien";
    case 14: case 15:
        return "Bien";
    case 16: case 17: case 18: case 19: case 20:
        return "Tres bien";
    default:
        return "Ajourne (fail)";
    }
}

int main(void)
{
    int grade = ReadGrade("Enter your grade (0-20): ");
    if (grade < 0)
        return 1;

    printf("Your grade is %d, mention: %s\n", grade, GetMention(grade));
    return 0;
}
