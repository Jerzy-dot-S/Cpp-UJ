#ifndef BIGINT_H
#define BIGINT_H

#include <string>
#include <iostream>

class BigInt {
public:
    // konstruktory
    BigInt(const std::string& val);
    BigInt(); // Konstruktor domyślny
    /* operatory jednoargumentowe */
    BigInt  operator+() const;   //  +x
    BigInt  operator-() const;   //  -x

    /* operatory dwuargumentowe */
    friend BigInt operator+(const BigInt& a, const BigInt& b);
    friend BigInt operator-(const BigInt& a, const BigInt& b);

    /* wypisywanie */
    friend std::ostream& operator<<(std::ostream& os, const BigInt& x);



private:
    int         znak { 1 };          // 1 – dodatnia, -1 – ujemna
    std::string wartosc { "0" };     // cyfry bez znaku

    static std::string dodaj(const std::string& a, const std::string& b);
    static std::string odejmij(const std::string& a, const std::string& b);
    static int porownaj(const BigInt& a, const BigInt& b);
};

#endif // BIGINT_H
