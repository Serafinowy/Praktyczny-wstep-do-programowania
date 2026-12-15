#include <iostream>
#include <fstream>
#include <format>
#include <sstream>
#include <windows.h>

int main()
{
    SetConsoleOutputCP(CP_UTF8);
    const std::string filename = "text.txt";
    std::ifstream file(filename);

    int lines = 0;
    int words = 0;
    int characters = 0;

    std::string line;
    std::string word;
    std::stringstream ss;
    while (std::getline(file, line))
    {
        lines++;
        characters += line.size();
        ss = std::stringstream(line);
        while (std::getline(ss, word, ' '))
        {
            words++;
        }
    }

    std::cout << std::format("Lines: {}\nWords: {}\nCharacters: {}", lines, words, characters);
}