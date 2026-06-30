#include "macierze.h"
#include <fstream>


Macierz wczytaj_macierz(const std::string& nazwa, int& m, int& n)
{
    std::ifstream plik(nazwa);
    if (!plik.is_open()) {
        throw std::runtime_error("Nie można otworzyć pliku" + nazwa);
    }
    plik >> m >> n;
    Macierz macierz(m, std::vector<double>(n));

        for (int i = 0; i < m; ++i) {
        for (int j = 0; j < n; ++j) {
            plik >> macierz[i][j];
        }
    }

    plik.close();
    return macierz;
}

void zapisz_macierz(const Macierz& macierz, const std::string& nazwa)
{
    std::ofstream plik(nazwa);
    if (!plik.is_open()) {
        throw std::runtime_error("Nie można otworzyć pliku do zapisu: " + nazwa);
    }

    int m = macierz.size();
    int n = macierz[0].size();
    plik << m << " " << n  << "\n";

        for (int i = 0; i < m; ++i) {
        for (int j = 0; j < n; ++j) {
            plik << macierz[i][j] << " "; 
        }
        plik << "\n"; 
    }

    // Zamknij plik
    plik.close();
}


Macierz mnoz_macierze(const Macierz& A, const Macierz& B)
{
    if (A.empty()) {
        throw std::runtime_error("Macierz A jest pusta");
    }

    if (B.empty()) {
        throw std::runtime_error("Macierz A jest pusta");
    }

        if (A[0].size() != B.size()) {
    throw std::runtime_error("Nie można pomnożyć macierzy: niezgodne wymiary");
    }

    int liczba_wierszy = A.size();
    int liczba_kolumn = B[0].size();
    int wspolny_wymiar = A[0].size();
    Macierz wynik(A.size(), std::vector<double>(B[0].size()));

    for (int i = 0; i < liczba_wierszy; ++i) {
        for (int j = 0; j < liczba_kolumn; ++j) {
            for (int k = 0; k < wspolny_wymiar; ++k) { 
                wynik[i][j] += A[i][k] * B[k][j];
            }
        }
    }
    return wynik;
}
