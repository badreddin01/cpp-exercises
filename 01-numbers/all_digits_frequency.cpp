// Print the frequency of every digit (0-9) that appears in a number.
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

void PrintAllDigitsFrequency(int number)
{
    for (short digit = 0; digit <= 9; ++digit)
    {
        const int frequency = CountDigitFrequency(digit, number);
        if (frequency > 0)
            std::cout << "Digit " << digit << " frequency is " << frequency << " time(s).\n";
    }
}

int main()
{
    PrintAllDigitsFrequency(ReadPositiveNumber("Enter a positive number:"));
    return 0;
}
