#include <algorithm>
#include <functional>
#include <iostream>
#include <iterator>
#include <map>
#include <string>
#include <utility>

std::pair<std::string,int> zamieniacz(const std::pair<int,std::string>& c) {
    return {c.second, c.first};
}

int main() {
    std::map<int, std::string> mapais{
        {3, "aaa"}, {4, "bbb"}, {2, "fff"},
        {1, "ccc"}, {5, "ddd"}, {7, "ggg"}, {6, "hhh"}};
    std::map<std::string, int> mapasi;

    // ----------- UZUPEŁNIJ KOD TUTAJ ----------------
    auto fun = std::bind(zamieniacz, std::placeholders::_1);
    std::transform(
        mapais.begin(), mapais.end(),
        std::inserter(mapasi, mapasi.begin()),
        fun
    );
    // ------------------------------------------------

    // wypisz zawartość mapasi
    for (const auto& [s, i] : mapasi)
        std::cout << s << " : " << i << '\n';
}
