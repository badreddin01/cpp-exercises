// Print every word from AAA to ZZZ (26^3 = 17,576 words) using nested loops.
#include <iostream>

void PrintAllWords()
{
    for (char first = 'A'; first <= 'Z'; ++first)
    {
        for (char second = 'A'; second <= 'Z'; ++second)
            for (char third = 'A'; third <= 'Z'; ++third)
                std::cout << first << second << third << '\n';
        std::cout << "____________\n";
    }
}

int main()
{
    PrintAllWords();
    return 0;
}
