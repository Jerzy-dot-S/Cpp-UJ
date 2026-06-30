#include <iostream>
#include <vector>

int main() {
    std::vector<int> liczby = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};

    auto suma = 
        [](const std::vector<int>& v) {
    int suma = 0;
    for (int x : v) {
        if (x % 2 == 0) suma += x;
    }
    return suma;
};

    int wynik = suma(liczby);
    std::cout << "Suma liczb parzystych: " << wynik << std::endl;
}
