#include <map>
#include <string>
#include <cctype>
#include <iostream>
#include <algorithm>

// Lambda nieczuła na wielkość liter
auto dowolneLitery = [](const std::string& a, const std::string& b) {
    return std::lexicographical_compare(
        a.begin(), a.end(),
        b.begin(), b.end(),
        [](char c1, char c2) { return std::tolower(static_cast<unsigned char>(c1)) < std::tolower(static_cast<unsigned char>(c2)); }
    );
};

int main() {
    // Deklaracja i inicjalizacja mapy z komparatorem dowolneLitery
    std::map<std::string, int, decltype(dowolneLitery)> scores{
        {"Adam", 12},
        {"bogdan", 7},
        {"aron", 14},
        {"Zbigniew", -5},
        {"zdzislawa", 20}
    }, dowolneLitery;

    // Zwiększamy wynik skojarzony z kluczem "Adam", odwołując się przez "ADAM"
    scores["ADAM"] += 3;

    // Usuwamy wpisy o wartości mniejszej niż 10
    std::erase_if(scores, [](const auto& e){ return e.second < 10; });

    // Wypisujemy zawartość mapy
    for (const auto& [name, score] : scores)
        std::cout << name << " => " << score << '\n';
}

