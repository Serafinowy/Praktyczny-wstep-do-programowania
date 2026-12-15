#include <iostream>
#include <string>

int main()
{
    std::cout << "char[3+1]: " << sizeof("Ala") << std::endl;
    std::cout << "char[4+1]: " << sizeof("123!") << std::endl;
    
    std::cout << "char[3+1]?: " << sizeof("Alą") << std::endl;
    
    std::string s1("1");
    std::string s2("sześć");
    std::cout << "String: " << sizeof(s1) << std::endl;
    std::cout << "String: " << sizeof(s2) << std::endl;

    int tablica[4];
    std::cout << "int: " << sizeof(int) << std::endl;
    std::cout << "int[4]: " << sizeof(tablica) << std::endl;
}