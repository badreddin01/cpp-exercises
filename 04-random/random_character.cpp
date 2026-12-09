// Random character of a given type, selected with an enum class.
#include <iostream>
#include <random>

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
    case CharType::SpecialCharacter: return static_cast<char>(RandomNumber(33, 47)); // ! " # $ % ...
    }
    return '?';
}

int main()
{
    std::cout << "Small letter   : " << GetRandomCharacter(CharType::SmallLetter) << '\n'
              << "Capital letter : " << GetRandomCharacter(CharType::CapitalLetter) << '\n'
              << "Digit          : " << GetRandomCharacter(CharType::Digit) << '\n'
              << "Special char   : " << GetRandomCharacter(CharType::SpecialCharacter) << '\n';
    return 0;
}
