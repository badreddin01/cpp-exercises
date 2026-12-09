// Reverse a number: 1234 -> 4321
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

int main()
{
    const int number = ReadPositiveNumber("Enter a positive number:");
    std::cout << "Reverse of " << number << " = " << ReverseNumber(number) << '\n';
    return 0;
}
