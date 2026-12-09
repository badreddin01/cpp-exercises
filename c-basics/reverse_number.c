/* Reverse a number: 1234 -> 4321 */
#include <stdio.h>

int ReadPositiveNumber(const char *message)
{
    int number = 0;
    do
    {
        printf("%s\n", message);
        if (scanf("%d", &number) != 1)
            return -1;
    } while (number <= 0);
    return number;
}

int ReverseNumber(int number)
{
    int reversed = 0;
    while (number > 0)
    {
        reversed = reversed * 10 + number % 10;
        number /= 10;
    }
    return reversed;
}

int main(void)
{
    int number = ReadPositiveNumber("Enter a positive number:");
    if (number < 0)
        return 1;

    printf("Reverse of %d = %d\n", number, ReverseNumber(number));
    return 0;
}
