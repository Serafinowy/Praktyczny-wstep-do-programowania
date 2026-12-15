#include <iostream>
#include <string>

int main()
{
    std::string imie, nazwisko;

    std::cout << "Podaj imie: ";
    std::cin >> imie;
    std::cout << "Podaj nazwisko: ";
    std::cin >> nazwisko;

    std::cout << "Jestes " << imie << " " << nazwisko << std::endl;
}