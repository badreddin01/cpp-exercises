// Tomorrow's date, handling month lengths and leap years (e.g. 28/2/2024 -> 29/2/2024).
#include <cstdlib>
#include <iostream>
#include <limits>
#include <string>

struct Date
{
    int day;
    int month;
    int year;
};

bool IsLeapYear(int year)
{
    return (year % 4 == 0 && year % 100 != 0) || year % 400 == 0;
}

int DaysInMonth(int month, int year)
{
    switch (month)
    {
    case 2:
        return IsLeapYear(year) ? 29 : 28;
    case 4: case 6: case 9: case 11:
        return 30;
    default:
        return 31;
    }
}

bool IsValidDate(const Date& d)
{
    return d.year > 0 && d.month >= 1 && d.month <= 12 &&
           d.day >= 1 && d.day <= DaysInMonth(d.month, d.year);
}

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

Date ReadDate()
{
    Date d{};
    while (true)
    {
        d.day = ReadNumber("Day: ");
        d.month = ReadNumber("Month: ");
        d.year = ReadNumber("Year: ");
        if (IsValidDate(d))
            return d;
        std::cout << "Invalid date, try again.\n";
    }
}

Date NextDay(Date d)
{
    if (d.day < DaysInMonth(d.month, d.year))
    {
        ++d.day;
    }
    else if (d.month < 12)
    {
        d.day = 1;
        ++d.month;
    }
    else
    {
        d.day = 1;
        d.month = 1;
        ++d.year;
    }
    return d;
}

int main()
{
    const Date tomorrow = NextDay(ReadDate());
    std::cout << "Tomorrow is " << tomorrow.day << '/' << tomorrow.month << '/' << tomorrow.year << '\n';
    return 0;
}
