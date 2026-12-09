// Inverted number pattern:
// 333
// 22
// 1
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

void PrintInvertedNumberPattern(int rows)
{
    for (int row = rows; row >= 1; --row)
    {
        for (int i = 1; i <= row; ++i)
            std::cout << row;
        std::cout << '\n';
    }
}

int main()
{
    PrintInvertedNumberPattern(ReadPositiveNumber("Enter the number of rows:"));
    return 0;
}
