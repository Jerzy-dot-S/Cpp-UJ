#include <algorithm>
#include <iostream>
#include <random>
#include <vector>

int main() {
    std::vector<int> vec(10);

    // ---------- tutaj wstaw std::generate z lambdą losującą ----------
    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<> dist(1, 100);
    std::generate(vec.begin(), vec.end(), [&]() { return dist(gen); });
    // -----------------------------------------------------------------

    // wypisz zawartość
    for (int v : vec) std::cout << v << ' ';
    std::cout << '\n';

    // ---------- tutaj wstaw std::transform z lambdą do podnoszenia do kwadratu ----------
    std::transform(vec.begin(), vec.end(), vec.begin(), [](int x) { return x * x; });
    // -----------------------------------------------------------------------------------

    // ponownie wypisz zawartość
    for (int v : vec) std::cout << v << ' ';
    std::cout << '\n';
}
