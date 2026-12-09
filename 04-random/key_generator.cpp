// Generate N license-style keys, e.g. ABCD-EFGH-IJKL-MNOP
#include <cstdlib>
#include <iostream>
#include <limits>
#include <random>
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

// One shared random engine, seeded once.
std::mt19937& Rng()
{
    static std::mt19937 engine(std::random_device{}());
    return engine;
}

int RandomNumber(int from, int to)
{
    std::uniform_int_distribution<int> dist(from, to);
    return dist(Rng());
}

enum class CharType { SmallLetter, CapitalLetter, Digit, SpecialCharacter };

char GetRandomCharacter(CharType type)
{
    switch (type)
    {
    case CharType::SmallLetter:      return static_cast<char>(RandomNumber('a', 'z'));
    case CharType::CapitalLetter:    return static_cast<char>(RandomNumber('A', 'Z'));
    case CharType::Digit:            return static_cast<char>(RandomNumber('0', '9'));
    case CharType::SpecialCharacter: return static_cast<char>(RandomNumber(33, 47));
    }
    return '?';
}

std::string GenerateWord(CharType type, short length)
{
    std::string word;
    for (short i = 0; i < length; ++i)
        word += GetRandomCharacter(type);
    return word;
}

std::string GenerateKey()
{
    std::string key;
    for (int part = 0; part < 4; ++part)
    {
        if (part > 0)
            key += '-';
        key += GenerateWord(CharType::CapitalLetter, 4);
    }
    return key;
}

void GenerateKeys(int count)
{
    for (int i = 1; i <= count; ++i)
        std::cout << "Key [" << i << "] : " << GenerateKey() << '\n';
}

int main()
{
    GenerateKeys(ReadPositiveNumber("How many keys do you want to generate?"));
    return 0;
}
