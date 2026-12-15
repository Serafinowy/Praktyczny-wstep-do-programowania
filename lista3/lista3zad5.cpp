#include <iostream>
#include <string>
#include <format>

int main()
{
    int c0;
    std::cout << "Podaj c0: ";
    std::cin >> c0;

    for (int i = 0; i <= 20; i++)
    {
        std::cout << std::format("{: 4d}", c0);
        if (c0 % 2 == 0)
            c0 = c0/2;
        else
            c0 = 3*c0 + 1;
    }
}