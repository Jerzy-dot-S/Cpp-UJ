#include "tsmartptr.h"

Test* TSmartPtr::operator->() {
    ftable[fUse] = fp;           // zapisz aktualny wskaźnik do tablicy
    fUse = (++fUse) % 5;       // zwiększ licznik i zawijaj co 5
    return fp;                   // zwróć wskaźnik na obiekt Test
}

Test& TSmartPtr::operator*() {
    return *(operator->());      // użyj operatora-> i zwróć referencję
}

TSmartPtr::~TSmartPtr() {
    delete fp;
}

TSmartPtr::TSmartPtr(Test *ptr) : fp(ptr), fUse(0) {
    for (int i = 0; i < 5; ++i)
        ftable[i] = nullptr;
}