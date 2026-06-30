#ifndef TSMARTPTR_H
#define TSMARTPTR_H

#include <iostream>

class Test {
    static inline int licznik{}; // licznik wywołań
public:
    void funA() { 
        std::cout << "Metoda funA klasy Test nr: " << ++licznik << "\n";
    }
};

class TSmartPtr {
    Test *fp {};
    Test *ftable[5] {};
    int fUse {};

public:
    TSmartPtr(Test *ptr = nullptr);
    ~TSmartPtr();

    Test* operator->();
    Test& operator*();
};

#endif // TSMARTPTR_H
