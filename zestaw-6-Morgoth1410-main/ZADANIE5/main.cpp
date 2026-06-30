#include <iostream>
#include <list>
#include <set>
#include <algorithm>

int main() {
    // Lista z niestandardową kolejnością liter
    std::list<char> order = { 'a', 'c', 'b', 'd', 'f', 'e', 'h', 'g' };

    // Komparator jako lambda przechwytująca listę przez referencję
    auto myComp = [&order](const auto& lhs, const auto& rhs) {
        auto it_lhs = std::find(order.begin(), order.end(), lhs);
        auto it_rhs = std::find(order.begin(), order.end(), rhs);
        return std::distance(order.begin(), it_lhs) < std::distance(order.begin(), it_rhs);
    };

    // Set z niestandardowym porządkiem
    std::set<char, decltype(myComp)> mySet(
        { 'a', 'a', 'a', 'g', 'c', 'b', 'f', 'h', 'c', 'e', 'd', 'e' },
        myComp
    );

    // Wypisanie zawartości
    for (auto c : mySet)
        std::cout << c;
    std::cout << '\n'; // wynik: acbdfehg
}
