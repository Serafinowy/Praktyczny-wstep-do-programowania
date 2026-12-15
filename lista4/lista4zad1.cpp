#include <iostream>
#include <string>
#include <fstream>
#include <format>

int main()
{
    std::ofstream plik("szachownica.pgm");

    if (!plik)
        throw std::runtime_error("Nie mozna otworzyc pliku!");

    int rozmiar_pgm = 16; // 800
    int rozmiar_pola = 2; // 100

    plik << std::format("P2\n{0} {0}\n1\n", rozmiar_pgm);

    for(int i = 0; i < rozmiar_pgm; i++)
    {
        for(int j = 0; j < rozmiar_pgm; j++)
        {
            if( (i/rozmiar_pola)%2 == (j/rozmiar_pola)%2 )
            {
                plik << "1 ";
            }
            else
            {
                plik << "0 ";
            }
        }
        plik << "\n";
    }
}