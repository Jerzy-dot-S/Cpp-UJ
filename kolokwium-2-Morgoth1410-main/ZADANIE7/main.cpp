#include <algorithm>
#include <cctype>
#include <fstream>
#include <iostream>
#include <iterator>
#include <string>
#include <vector>

struct MyString {
    std::string str;
};

// 1) Zaimplementuj operator>> zgodnie z treścią zadania
std::istream& operator>>(std::istream& in, MyString& ms) {
    std::string temp;
    if (in >> temp) {
        std::transform(temp.begin(), temp.end(), temp.begin(),
                       [](unsigned char c) { return std::toupper(c); });
        ms.str = temp;
    }
    return in;  // <- zamień po uzupełnieniu
}

int main() {
    std::vector<MyString> vs;

    std::ifstream plik("test.txt");          // utwórz lub przygotuj plik test.txt
    if (!plik) {
        std::cerr << "Brak pliku test.txt\n";
        return 1;
    }

    // 2) skopiuj dane z pliku do vs przy pomocy std::copy i iteratora strumieniowego
    std::copy(std::istream_iterator<MyString>(plik),
              std::istream_iterator<MyString>(),
              std::back_inserter(vs));



    // 3) wypisz zawartość vs
    for (const auto& ms : vs) std::cout << ms.str << ' ';
    std::cout << '\n';
}
