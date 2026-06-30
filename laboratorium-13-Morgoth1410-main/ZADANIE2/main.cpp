#include <map>
#include <string>
#include <cctype>
#include <iostream>
#include <algorithm>   

struct DowolneLitery {
    bool operator()(const std::string& a, const std::string& b) const {
        return std::lexicographical_compare(
            a.begin(), a.end(),
            b.begin(), b.end(),
            [](char c1, char c2) { return std::tolower(c1) < std::tolower(c2); });
    }

};

int main() {

    std::map<std::string, int, DowolneLitery> scores {
        {"Adam", 12},
        {"bogdan", 7},
        {"aron", 14},
        {"Zbigniew", 20},
        {"zdzislawa", 5}
    };

    // trafia w istniejący klucz "Adam"
    scores["ADAM"] += 3;   

    // usuwamy graczy z wynikiem < 10
    std::erase_if(scores,
        [](const auto& entry) { return entry.second < 10; });

    for (const auto& [name, score] : scores)
        std::cout << name << " => " << score << '\n';
}

