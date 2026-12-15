#include <iostream>
#include <string>

int main()
{
    std::string napis;
    std::getline(std::cin, napis);

    for (int i = napis.length() - 1; i >= 0; i--)
    {
        std::cout << napis[i];
    }
    std::cout << '\n';

    return 0;
}