#include <iostream>
#include <format> //C++20
#include <print> //C++23

int main()
{
    // {[wypełnienie][wyrównanie][znak][szerokość][precyzja][typ]}
   std::cout << std::format("{:02X}\n", static_cast<unsigned char>('\n'));
   // https://en.cppreference.com/cpp/utility/format/spec
}