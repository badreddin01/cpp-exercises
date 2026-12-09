// Brute-force a 3-letter uppercase password (AAA..ZZZ) and count the trials.
#include <cctype>
#include <iostream>
#include <string>

bool IsValidPassword(const std::string& password)
{
    if (password.size() != 3)
        return false;
    for (char c : password)
        if (!std::isupper(static_cast<unsigned char>(c)))
            return false;
    return true;
}

std::string ReadPassword()
{
    std::string password;
    do
    {
        std::cout << "Enter a 3-letter UPPERCASE password (e.g. ABC):\n";
        if (!(std::cin >> password))
            return "";
    } while (!IsValidPassword(password));
    return password;
}

bool GuessPassword(const std::string& original)
{
    int trials = 0;
    std::string word(3, 'A');

    for (char a = 'A'; a <= 'Z'; ++a)
        for (char b = 'A'; b <= 'Z'; ++b)
            for (char c = 'A'; c <= 'Z'; ++c)
            {
                word[0] = a;
                word[1] = b;
                word[2] = c;
                ++trials;

                if (word == original)
                {
                    std::cout << "Password is " << word << '\n'
                              << "Found after " << trials << " trial(s)\n";
                    return true;
                }
            }
    return false;
}

int main()
{
    const std::string password = ReadPassword();
    if (password.empty() || !GuessPassword(password))
        std::cout << "Password not found.\n";
    return 0;
}
