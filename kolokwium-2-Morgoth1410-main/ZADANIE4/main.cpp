#include <algorithm>
#include <cctype>
#include <iostream>
#include <iterator>
#include <list>
#include <string>

class Samogloska {
public:
    // Przeciąż operator() tak, aby zwracał true,
    // gdy pierwsza litera (mała lub wielka) jest samogłoską: a, e, i, o, u, y.
    bool operator()(const std::string& s) const {
        if (s.empty()) return false;
        char c = std::tolower(s[0]);
        return c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' || c == 'y';
    }
};

int main() {
    std::list<std::string> wyrazy{
        "Eskadra", "pustynia", "oaza", "manna", "youtube", "iota", "Uniwersytet"
    };
    std::list<std::string> slowa; // do listy wpisz słowa na samogłoskę z przodu

    // Użyj std::copy_if oraz obiektu funkcyjnego Samogloska,
    // aby wpisać z *przodu* listy `slowa` te wyrazy, które zaczynają się na samogłoskę.
    // ---------------- tutaj wstaw kod -----------------
    std::copy_if(
        wyrazy.begin(), wyrazy.end(),
        std::front_inserter(slowa),
        Samogloska()
    );
    // --------------------------------------------------

    // Wypisz zawartość listy `slowa`
    for (const auto& w : slowa) std::cout << w << '\n';
}
