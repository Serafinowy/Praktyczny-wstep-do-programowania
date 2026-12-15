#include <iostream>
#include <string>
#include <windows.h>

int main()
{
    SetConsoleOutputCP(65001); // utf-8
    // 196, 132, 10
    // 196, 132 = Ą
    std::cout << "\xC4\x84\x0a" << ".";
}