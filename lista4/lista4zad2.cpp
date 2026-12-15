#include <iostream>
#include <string>
#include <vector>
#include <fstream>

int main()
{
    std::string odcienie = " ..,:;!=oxO#%@";
    std::ifstream plik_wejscie("szachownica.pgm");
    std::ofstream plik_wyjscie("szachownica.txt");

    if (!plik_wejscie || !plik_wyjscie)
        throw std::runtime_error("Nie mozna otworzyc pliku!");

    std::string liczba_magiczna;
    plik_wejscie >> liczba_magiczna;

    int dlugosc, wysokosc, skala;
    plik_wejscie >> dlugosc >> wysokosc >> skala;

    
    // std::cout << dlugosc << wysokosc << skala << liczba_magiczna;
    // std::vector<std::vector<int>> piksele(wysokosc);

    for (int y = 0; y < wysokosc; y++)
    {
        // piksele[y].resize(dlugosc);
        for (int x = 0; x < dlugosc; x++)
        {
            // plik >> piksele[y][x];
            int odcien;
            plik_wejscie >> odcien;
            plik_wyjscie << odcienie[odcien/skala * (odcienie.length()-1)];
        }
        plik_wyjscie << std::endl;
    }
}