#include <iostream>
#include "tcomplex.h"

int main() {
    TComplex a(3, 4);
    TComplex b(1, -2);
    TComplex d(0, 0);

    TComplex sum = a + b;
    TComplex diff = a - b;
    TComplex prod = a * b;
    TComplex quot = a / b;
    TComplex zero = a - a;
    //TComplex diffzero = a / d;

    std::cout << "a = " << a << "\n";
    std::cout << "b = " << b << "\n\n";

    std::cout << "a + b = " << sum << "\n";
    std::cout << "a - b = " << diff << "\n";
    std::cout << "a * b = " << prod << "\n";
    std::cout << "a / b = " << quot << "\n";
    std::cout << "a - a = " << zero << "\n";
    //std::cout << "a / d = " << diffzero << "\n\n";

    std::cout << "Sprzezenie a: " << a.conj() << "\n";
    std::cout << "Modul a: " << a.abs() << "\n\n";

    // Użycie operatora funkcyjnego
    TComplex c = a(2, 3);
    std::cout << "Obiekt c stworzony operatorem funkcyjnym: " << c << "\n";
}
