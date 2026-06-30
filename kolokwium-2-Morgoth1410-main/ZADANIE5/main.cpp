#include <algorithm>
#include <functional>
#include <iostream>
#include <vector>

bool parzysta(int liczba) {
    return liczba % 2 == 0;
}

int main() {
    std::vector<int> liczby = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};

    // ---------------- tutaj wstaw kod --------------------
    auto pred = std::bind(parzysta, std::placeholders::_1);
    auto it = std::remove_if(liczby.begin(), liczby.end(), pred);
    liczby.erase(it, liczby.end());
    // -----------------------------------------------------


    // wypisz zawartość wektora (zakładany wynik: 1 3 5 7 9)
    for (int x : liczby) std::cout << x << ' ';
    std::cout << '\n';
}
