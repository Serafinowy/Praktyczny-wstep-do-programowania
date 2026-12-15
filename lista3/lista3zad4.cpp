#include <iostream>
#include <string>
#include <format>

int main()
{
    for (int i = 1; i <= 10; i++)
    {
        for (int j = 1; j <= 10; j++)
        {
            std::cout << std::format("{: 4d}", i*j);
        }
        std::cout << std::format("\n");
    }
}