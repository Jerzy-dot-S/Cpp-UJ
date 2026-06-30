#include "bigint.h"
#include <algorithm>

BigInt::BigInt() {
    znak = 1;          // Domyślnie liczba dodatnia
    wartosc = "0";     // Domyślna wartość to 0
}

BigInt::BigInt(const std::string& val) {
    if(val.empty()) {
        znak = 1;
        wartosc = "0";
    } else {
        if (val[0] == '-') {
            znak = -1;
            wartosc = val.substr(1);
        } else if (val[0] == '+') {
            znak = 1;
            wartosc = val.substr(1);
        } else {
            znak = 1;
            wartosc = val;
        }
    }
    while (wartosc.size() > 1 && wartosc[0] == '0') {
        wartosc.erase(0, 1);
    }
    if (wartosc == "0") znak = 1;
}

BigInt BigInt::operator+() const {
    return *this;
}

BigInt BigInt::operator-() const {
    BigInt result = *this;
    if (result.wartosc != "0") {
        result.znak *= -1;
    }
    return result;
}

BigInt operator+(const BigInt& a, const BigInt& b) {
    std::cout << "a = " << a << ", b = " << b << std::endl;
    BigInt result;
    if (a.znak == b.znak) {
        result.znak = a.znak;
        result.wartosc = BigInt::dodaj(a.wartosc, b.wartosc);
    } else {
        if (BigInt::porownaj(a, b) >= 0) {
            result.znak = a.znak;
            result.wartosc = BigInt::odejmij(a.wartosc, b.wartosc);
        } else {
            result.znak = b.znak;
            result.wartosc = BigInt::odejmij(b.wartosc, a.wartosc);
        }
    }
    return result;
}

BigInt operator-(const BigInt& a, const BigInt& b) {
    return a + (-b);
}

int BigInt::porownaj(const BigInt& a, const BigInt& b) {
    if (a.znak != b.znak) {
        if (a.znak > b.znak) {
            return 1;
        } else {
            return -1;
        }
    }
    if (a.wartosc.size() != b.wartosc.size()) {
        if (a.wartosc.size() > b.wartosc.size()) {
            return 1;
        } else {
            return -1;
        }
    }
    int wynik = a.wartosc.compare(b.wartosc);
    return wynik;
}

std::string BigInt::dodaj(const std::string& a, const std::string& b) {
    
    std::string result;
    int carry = 0;
    int i = a.size() - 1, j = b.size() -1;

    while (i >= 0 || j >=0 || carry) {
        int digitA = 0;
        if (i >= 0) {
            digitA = a[i] - '0';
            i--;
        }
        int digitB = 0;
        if (j >= 0) {
            digitB = b[j] - '0';
            j--;
        }
        int sum = digitA + digitB + carry;
        carry = sum / 10;
        result.push_back((sum % 10) + '0');
    }
    std::reverse(result.begin(), result.end());
    return result;
}
        
std::string BigInt::odejmij(const std::string& a, const std::string& b) {
      if (BigInt::porownaj(a, b) < 0) { 
        return "-" + odejmij(b, a); // Jeśli b > a, odwróć kolejność i dodaj znak "-"
    }
    
    std::string result;
    int borrow = 0;
    int i = a.size() - 1, j = b.size() - 1;

    while(i >= 0 || j >= 0) {
        int digitA = 0;
        if (i >= 0) {
            digitA = a[i] - '0';
            i--;
        }
        int digitB = 0;
        if (j >= 0) {
            digitB = b[j] - '0';
            j--;
        }

        int diff = digitA - digitB - borrow;
        if (diff < 0) {
            diff += 10;
            borrow = 1;
        } else {
            borrow = 0;
        }
        result.push_back(diff + '0');
    }

    while (result.size() > 1 && result.back() == '0') {
        result.pop_back();
    }

    std::reverse(result.begin(), result.end());
    return result;
}


std::ostream& operator<<(std::ostream& os, const BigInt& x) {
    if (x.znak == -1) {
        os << '-';
    }
    os << x.wartosc;
    return os;
}