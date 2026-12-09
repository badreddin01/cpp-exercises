// Perfect number: equals the sum of its proper divisors (6 = 1 + 2 + 3).
#include <cstdlib>
#include <iostream>
#include <limits>
#include <string>

// Reads an integer > 0, re-prompting on invalid input (letters, negatives, zero).
int ReadPositiveNumber(const std::string& message)
{
    int number = 0;
    while (true)
    {
        std::cout << message << '\n';
        if (std::cin >> number && number > 0)
            return number;
        if (std::cin.eof())
            std::exit(EXIT_FAILURE);
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }
}

bool IsPerfectNumber(int number)
{
    int sum = 0;
    for (int i = 1; i <= number / 2; ++i) // no divisor (except itself) is > number / 2
        if (number % i == 0)
            sum += i;
    return number > 1 && sum == number;
}

int main()
{
    const int number = ReadPositiveNumber("Enter a positive number:");
    std::cout << number << (IsPerfectNumber(number) ? " is" : " is NOT") << " a perfect number.\n";
    return 0;
}
