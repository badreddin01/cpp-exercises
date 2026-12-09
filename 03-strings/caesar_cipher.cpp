// Simple Caesar-style encryption: shift every character by a key, then decrypt it back.
#include <iostream>
#include <string>

std::string ReadText()
{
    std::string text;
    std::cout << "Enter a text:\n";
    std::getline(std::cin, text);
    return text;
}

std::string EncryptText(std::string text, short key)
{
    for (char& c : text)
        c = static_cast<char>(c + key);
    return text;
}

std::string DecryptText(std::string text, short key)
{
    for (char& c : text)
        c = static_cast<char>(c - key);
    return text;
}

int main()
{
    const short key = 2;
    const std::string text = ReadText();
    const std::string encrypted = EncryptText(text, key);
    const std::string decrypted = DecryptText(encrypted, key);

    std::cout << "Original : " << text << '\n'
              << "Encrypted: " << encrypted << '\n'
              << "Decrypted: " << decrypted << '\n';
    return 0;
}
