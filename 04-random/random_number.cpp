// Random numbers in a range using <random> (better distribution than rand() % n).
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

int main()
{
    for (int i = 0; i < 3; ++i)
        std::cout << RandomNumber(5, 10) << '\n';
    return 0;
}
