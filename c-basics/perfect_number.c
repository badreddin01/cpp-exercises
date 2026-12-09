/* Perfect number: equals the sum of its proper divisors (6 = 1 + 2 + 3). */
#include <stdbool.h>
#include <stdio.h>

bool IsPerfectNumber(int number)
{
    int sum = 0;
    for (int i = 1; i <= number / 2; i++)
        if (number % i == 0)
            sum += i;
    return number > 1 && sum == number;
}

int main(void)
{
    int number = 0;
    do
    {
        printf("Enter a positive number: ");
        if (scanf("%d", &number) != 1)
            return 1;
    } while (number <= 0);

    printf("%d %s a perfect number.\n", number, IsPerfectNumber(number) ? "is" : "is NOT");
    return 0;
}
