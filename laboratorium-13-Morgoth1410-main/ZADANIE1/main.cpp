#include <ranges>
#include <vector>
#include <iostream>

struct CzyPodzielny {
    constexpr CzyPodzielny(int x_) : x(x_) { }
    constexpr bool operator () (int y) const { return y % x == 0; }
    private: int x;
};

static_assert(CzyPodzielny{5}(15)); 

int main() {
    std::vector<int> data{1,2,3,4,5,6,7,8,9,10};

    // filtrujemy liczby podzielne przez 3
    auto mult3 = data | std::views::filter(CzyPodzielny{3});

    // filtrujemy liczby podzielne przez 2
    auto mult2 = data | std::views::filter(CzyPodzielny{2});

    for (int v : mult3) std::cout << v << ' ';
    std::cout << std::endl;
    for (int v : mult2) std::cout << v << ' ';
    std::cout << std::endl;
}