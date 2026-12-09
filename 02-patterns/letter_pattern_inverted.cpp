// Inverted letter pattern:
// CCC
// BB
// A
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

void PrintInvertedLetterPattern(int rows)
{
    if (rows > 26)
        rows = 26; // only 26 letters in the alphabet

    for (int row = rows; row >= 1; --row)
    {
        const char letter = static_cast<char>('A' + row - 1);
        std::cout << std::string(row, letter) << '\n';
    }
}

int main()
{
    PrintInvertedLetterPattern(ReadPositiveNumber("Enter the number of rows (1-26):"));
    return 0;
}
