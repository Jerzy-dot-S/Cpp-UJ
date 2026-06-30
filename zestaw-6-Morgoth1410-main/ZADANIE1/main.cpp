#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>
#include <random>
#include <string>

// Funkcja pomocnicza do wypisywania wektora z opisem
void print_vec(const std::vector<int>& vec, const std::string& opis) {
    std::cout << opis << "\n";
    for (auto v : vec) std::cout << v << " ";
    std::cout << "\n";
}

// Obiekt funkcyjny do sortowania malejąco
struct Greater {
    bool operator()(int a, int b) const {
        return a > b;
    }
};

int main() {
    // a. Utwórz wektor int o nazwie vec, z zaalokowanymi 120 miejscami
    std::vector<int> vec(120);

    // b. Wypełnij wartościami od 1 do 120
    std::iota(vec.begin(), vec.end(), 1);

    // c. Wymieszaj zawartość, wypisz na ekran
    std::random_device rd;
    std::mt19937 g(rd());
    std::shuffle(vec.begin(), vec.end(), g);
    print_vec(vec, "Po shuffle:");

    // d. Sortuj malejąco predykatem, wypisz na ekran
    std::sort(vec.begin(), vec.end(), std::greater<int>());
    print_vec(vec, "Sort malejąco (std::greater):");

    // e. Sortuj obiektem funkcyjnym, wypisz na ekran
    std::shuffle(vec.begin(), vec.end(), g); // ponownie wymieszaj
    std::sort(vec.begin(), vec.end(), Greater());
    print_vec(vec, "Sort malejąco (obiekt funkcyjny):");

    // f. Sortuj lambdą: liczby zaczynające się od 1, potem od 2, itd.
    std::shuffle(vec.begin(), vec.end(), g); // ponownie wymieszaj
    std::sort(vec.begin(), vec.end(), [](int a, int b) {
        auto first_digit = [](int n) {
            while (n >= 10) n /= 10;
            return n;
        };
        int fa = first_digit(a), fb = first_digit(b);
        if (fa != fb) return fa < fb;
        return a < b;
    });
    print_vec(vec, "Sort wg pierwszej cyfry:");

    return 0;
}