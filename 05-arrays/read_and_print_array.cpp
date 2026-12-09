// Read N elements into an array, then print them with their sum and max.
#include <cstdlib>
#include <iostream>
#include <limits>
#include <string>

constexpr int kMaxSize = 100;

// Reads any integer, re-prompting on invalid input.
int ReadNumber(const std::string& message)
{
    int number = 0;
    while (true)
    {
        std::cout << message;
        if (std::cin >> number)
            return number;
        if (std::cin.eof())
            std::exit(EXIT_FAILURE);
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }
}

void ReadArray(int arr[], int& length)
{
    do
    {
        length = ReadNumber("How many elements? (1-100): ");
    } while (length < 1 || length > kMaxSize);

    for (int i = 0; i < length; ++i)
        arr[i] = ReadNumber("Element [" + std::to_string(i + 1) + "]: ");
}

void PrintArray(const int arr[], int length)
{
    std::cout << "\nArray: ";
    for (int i = 0; i < length; ++i)
        std::cout << arr[i] << ' ';
    std::cout << '\n';
}

int SumOfArray(const int arr[], int length)
{
    int sum = 0;
    for (int i = 0; i < length; ++i)
        sum += arr[i];
    return sum;
}

int MaxOfArray(const int arr[], int length)
{
    int max = arr[0];
    for (int i = 1; i < length; ++i)
        if (arr[i] > max)
            max = arr[i];
    return max;
}

int main()
{
    int arr[kMaxSize];
    int length = 0;

    ReadArray(arr, length);
    PrintArray(arr, length);
    std::cout << "Sum: " << SumOfArray(arr, length) << '\n'
              << "Max: " << MaxOfArray(arr, length) << '\n';
    return 0;
}
