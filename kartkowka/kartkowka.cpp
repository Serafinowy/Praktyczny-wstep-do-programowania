#include <iostream>
#include <format>
#include <string>

int main()
{
    std::string zielony = "\033[32m";
    std::string czerwony = "\033[31m";
    std::string reset = "\033[0m";

    for (int i = 1; i <= 10; i++)
    {
        for (int j = 1; j <= 10; j++)
        {
            if ((i + j) % 2 == 0)
                std::cout << zielony;
            else
                std::cout << czerwony;
            std::cout << std::format("{:5}", i * j);
        }
        std::cout << "\n";
    }
    std::cout << reset;
}