#include <algorithm>
#include <iostream>
#include <string>
#include <vector>

int main() {
    std::vector<std::string> slowa = {"abc", "ABCD", "XYZUVW", "abrakadabra", "never"};

    // --- tutaj wstaw swoje wyrażenie lambda i wywołanie sort ----------------
    auto porownajDlugosc = [](const std::string& a, const std::string& b) {
        return a.length() < b.length();
    };
    std::sort(slowa.begin(), slowa.end(), porownajDlugosc);
    // ------------------------------------------------------------------------

    // kodu poniżej nie zmieniać — przykładowe wypisywanie
    for (const auto& s : slowa) {
        std::cout << s << '\n';
    }
}
