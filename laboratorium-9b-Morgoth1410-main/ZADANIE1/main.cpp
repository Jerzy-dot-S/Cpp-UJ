// nagłówki
#include <list>
#include <string>
#include <algorithm>
#include <iostream>

class WordList {
    std::list<std::string> words; // przechowuje wszystkie słowa

public:
    // konstruktor przyjmujący listę inicjalizacyjną łańcuchów
    WordList(std::initializer_list<std::string> init) : words{init} {}

    // operator[] - przyjmuje std::string
    bool operator[](const std::string& word) const {
        return std::find(words.begin(), words.end(), word) != words.end();
    }

    // przeciążenie operator[] dla const char*
    bool operator[](const char* word) const {
        return (*this)[std::string(word)];
    }
};

int main() {
    WordList wl{"apple", "banana", "cherry"};

    std::cout << std::boolalpha;
    std::cout << "banana? "   << wl["banana"]   << "\n"; // true
    std::cout << "orange? "   << wl["orange"]   << "\n"; // false
    std::cout << "cherry? "   << wl["cherry"]   << "\n"; // true
}
