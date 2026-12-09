// Sum of digits: 1234 -> 1 + 2 + 3 + 4 = 10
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

int SumOfDigits(int number)
{
    int sum = 0;
    while (number > 0)
    {
        sum += number % 10; // take the last digit
        number /= 10;       // drop the last digit
    }
    return sum;
}

int main()
{
    const int number = ReadPositiveNumber("Enter a positive number:");
    std::cout << "Sum of digits = " << SumOfDigits(number) << '\n';
    return 0;
}
