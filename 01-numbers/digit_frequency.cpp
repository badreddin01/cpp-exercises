// How many times does a given digit appear in a number?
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

// Reads a single digit 0-9.
short ReadDigit(const std::string& message)
{
    int digit = -1;
    while (true)
    {
        std::cout << message << '\n';
        if (std::cin >> digit && digit >= 0 && digit <= 9)
            return static_cast<short>(digit);
        if (std::cin.eof())
            std::exit(EXIT_FAILURE);
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }
}

int CountDigitFrequency(short digitToCheck, int number)
{
    int frequency = 0;
    while (number > 0)
    {
        if (number % 10 == digitToCheck)
            ++frequency;
        number /= 10;
    }
    return frequency;
}

int main()
{
    const int number = ReadPositiveNumber("Enter the main number:");
    const short digit = ReadDigit("Enter one digit to check (0-9):");
    std::cout << "Digit " << digit << " frequency is "
              << CountDigitFrequency(digit, number) << " time(s).\n";
    return 0;
}
