#include <iostream>
#include <string>

int main()
{
    std::string tekst;
    std::cout << "Tekst: ";
    std::getline(std::cin, tekst);

    for(int i = 0; i < tekst.length(); i++)
    {
        if (i%2==0)
            std::cout << "\e[31m" << tekst[i];
        else
            std::cout << "\e[32m" << tekst[i];
    }
    std::cout << "\033[0m\n";
}