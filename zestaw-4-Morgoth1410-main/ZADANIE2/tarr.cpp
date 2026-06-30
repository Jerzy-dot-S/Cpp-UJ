#include "tarr.h"
#include <iostream>

// kod


int TArr::operator[](std::size_t index) const {
    return ptr->buf[index];
}

std::size_t TArr::ref_count() const {
    return ptr ? ptr->ref : 0;
}

void TArr::print() const {
    for (size_t i = 0; i < ptr->len; ++i)
        std::cout << ptr->buf[i] << ' ';
    std::cout << '\n';
}

TArr::TArr(const TArr& src) {
    ptr = src.ptr;      // kopiujesz wskaźnik do wspólnej tablicy
    if (ptr) {
        ++ptr->ref;       // zwiększasz licznik referencji
    }
}

TArr::TArr(std::size_t size) {
    ptr = new InnerArray;
    ptr->len = size;
    ptr->ref = 1;
    ptr->buf = size ? new int[size]() : nullptr; // alokuje i zeruje tablicę, jeśli size > 0
}

TArr::TArr(TArr&& src) {
    ptr = src.ptr;
    src.ptr = nullptr;
}

TArr& TArr::operator=(const TArr& src) {
    if (this != &src) { // zabezpieczenie przed przypisaniem do siebie
        // Zmniejsz licznik referencji i zwolnij zasób, jeśli to konieczne
        if (ptr) {
            if (--ptr->ref == 0) {
                delete[] ptr->buf;
                delete ptr;
            }
        }
        // Przypisz nowy wskaźnik i zwiększ licznik referencji
        ptr = src.ptr;
        if (ptr) {
            ++ptr->ref;
        }
    }
    return *this;
}

TArr& TArr::operator=(TArr&& src) {
    if (this != &src) {
        // Zwolnij własny zasób, jeśli trzeba
        if (ptr) {
            if (--ptr->ref == 0) {
                delete[] ptr->buf;
                delete ptr;
            }
        }
        // Przejmij zasób od src
        ptr = src.ptr;
        src.ptr = nullptr;
    }
    return *this;
}

TArr::~TArr() {
    if (ptr) {
        --ptr->ref;
        if (ptr->ref == 0) {
                delete[] ptr->buf;
                delete ptr;
        }
    }
}

void TArr::change(std::size_t index, int value) {
    detach(); // odłącz się, jeśli trzeba (deep copy)
    if (ptr && index < ptr->len) {
        ptr->buf[index] = value;
    }
}

void TArr::detach() {
    if (ptr && ptr->ref > 1) {
        InnerArray* newArr = new InnerArray;
        newArr->len = ptr->len;
        newArr->ref = 1;
        newArr->buf = new int[ptr->len];
        for (size_t i = 0; i < ptr->len; ++i)
            newArr->buf[i] = ptr->buf[i];
        --ptr->ref;
        ptr = newArr;
    }
}