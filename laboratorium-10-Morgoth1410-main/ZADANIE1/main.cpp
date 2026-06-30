#include <iostream>
using std::cout;
using std::endl;

//----------------------------------
// Klasa A bazowa
//----------------------------------
class A {
public:
    A() { cout << "Konstruktor A\n"; }
    ~A() { cout << "Destruktor A\n"; }
};

class MW {
public:
    MW(double d = 0.0) { cout << "Konstruktor MW\n"; }
    ~MW() { cout << "Destruktor MW\n"; }
};

class MX {
public:
    MX() { cout << "Konstruktor MX\n"; }
    ~MX() { cout << "Destruktor MX\n"; }
};

class MY {
public:
    MY() { cout << "Konstruktor MY\n"; }
    ~MY() { cout << "Destruktor MY\n"; }
};

class MZ {
public:
    MZ() { cout << "Konstruktor MZ\n"; }
    ~MZ() { cout << "Destruktor MZ\n"; }
};

//----------------------------------
// Klasa B dziedzicząca po A
//----------------------------------
class B : public A {
    MY my;
    MX mx;
public:
    B(int i) : A(), my(), mx() { // poprawiona kolejność inicjalizacji
        cout << "Konstruktor B\n";
    }
    ~B() { cout << "Destruktor B\n"; }
};

//----------------------------------
// Klasa C dziedzicząca po B
//----------------------------------
class C : public B {
    MW mw;
    MZ mz;
public:
    C() : B(45), mw(3.14), mz() { // poprawiona kolejność inicjalizacji
        cout << "Konstruktor C\n";
    }
    ~C() { cout << "Destruktor C\n"; }
};

int main() {
    cout << "--- start programu ---" << endl;
    C obj;
    cout << "--- koniec programu ---" << endl;
}

