#include "rsa.h"
#include <tuple>
#include <numeric>
#include <stdexcept>


// generacja kluczy RSA
std::pair<KluczRSA, KluczRSA> RSA::generujKlucze(int p, int q) {
    int n = p * q;

    int phi = (p - 1) * (q - 1);

    int e = 65537;
    if (std::gcd(e, phi) != 1) {
        throw std::runtime_error("Wybrany e nie jest względnie pierwszy z phi(n)");
    }

    int d = 0;
    for (int k = 1; ; ++k) {
        if ((k * phi + 1) % e == 0) {
            d = (k * phi + 1) / e;
            break;
        }
    }

    KluczRSA kluczPubliczny = {e, n};
    KluczRSA kluczPrywatny = {d, n};
    return {kluczPubliczny, kluczPrywatny};
}

// szyfruj
int RSA::szyfruj(int msg, const KluczRSA& klucz) {
    
    int c = 1;
    int m = msg % klucz.n; 
    int e = klucz.e;

    while (e > 0) {
        if (e % 2 == 1) {
            c = (c * m) % klucz.n;
        }
        e = e / 2; 
        m = (m * m) % klucz.n; 
    }

    return c;
}

int RSA::deszyfruj(int szyfr, const KluczRSA& klucz) {
    int m = 1;
    int c = szyfr % klucz.n; 
    int d = klucz.e;

    while (d > 0) {
        if (d % 2 == 1) {
            m = (m * c) % klucz.n;
        }
        d = d / 2; 
        c = (c * c) % klucz.n; 
    }

    return m;
}
