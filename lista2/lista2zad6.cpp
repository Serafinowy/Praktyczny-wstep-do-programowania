#include <iostream>
#include <string>
#include <format>

int main()
{
    std::string napis;
    std::getline(std::cin, napis); // get the whole line, not only one word

    for (auto litera : napis)
    {
        std::cout << std::format("{:02X}", static_cast<unsigned char>(litera));
    }
    std::cout << '\n';

    return 0;
}