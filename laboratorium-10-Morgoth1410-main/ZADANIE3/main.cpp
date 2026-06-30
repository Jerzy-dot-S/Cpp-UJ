#include <iostream>
using std::cout;
using std::endl;

class A {
public:
    virtual void met() const = 0; // polimorficzna baza
    virtual ~A() = default;
};

class B : public A {
public:
    void met() const override { cout << "metB\n"; }
};

class C : public A {
public:
    C() : c(3.14) {}
    void met() const override { cout << "metC\n"; }
    void inna() const { cout << c << " innaC\n"; }
protected:
    double c;
};

// 1) Poprawna wersja – używa dynamic_cast i sprawdza wynik
void drukuj(A* a) {
    a->met();
    C* cptr = dynamic_cast<C*>(a);
    if (cptr) {
        cptr->inna();
    }
}

// 2) Zła wersja – static_cast zakłada, że a faktycznie wskazuje na C
// Brak sprawdzenia może prowadzić do UB, gdy a -> B
void drukujZle(A* a) {
    a->met();
    C* cptr = static_cast<C*>(a);
    cptr->inna(); // UWAGA: UB jeśli a nie wskazuje na C!
}

int main() {
    B b;
    C c;
    cout << "--- dynamic_cast (bezpiecznie) ---" << endl;
    drukuj(&b); // metB, brak innaC
    drukuj(&c); // metC + innaC
    cout << "\n--- static_cast (niebezpiecznie) ---" << endl;
    drukujZle(&b); // UB: może wydrukować śmieci lub się wywrócić
    drukujZle(&c); // poprawnie, bo a -> C
}
