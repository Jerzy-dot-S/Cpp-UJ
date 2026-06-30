#include <iostream>
#include <stdexcept>

class AAA {
// --- dopisz brakujące elementy (wirtualne metody, destruktor) ---
public:
    virtual void funB() { throw std::runtime_error("Brak funB"); }
    virtual void funC() { throw std::runtime_error("Brak funC"); }
    virtual ~AAA() = default;
};

class BBB : public AAA {
public:
    void funB() { std::cout << "BBB\n"; }
};

class CCC : public BBB {
public:
    void funC() { std::cout << "CCC\n"; }
};

int main() {
    AAA* a = new BBB;
    AAA* b = new CCC;

    // --- wywołaj funB() przez wskaźnik a -----------
    a->funB();

    // --- wywołaj funC() przez wskaźnik b -----------
    b->funC();

    delete a;
    delete b;
}
