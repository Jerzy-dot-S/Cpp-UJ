#include "a.h"

int main() {
    A a(5);
    A b(10);

    std::cout << "Poczatkowa wartosc a: "; a.print();
    std::cout << "Poczatkowa wartosc b: "; b.print();

    (++a).print();  // pre ++
    (a++).print();  // post ++
    (--a).print();  // pre --
    (a--).print();  // post --

    (+a).print();   // jednoargumentowy +
    (-a).print();   // jednoargumentowy -

    (a + b).print(); // dwuargumentowy +
    (a - b).print(); // dwuargumentowy -

    // dopisz poniżej:

// demonstracja maksymalnej liczby operatorów:

// Kilka jednoargumentowych + i -
(++++a).print();    // cztery preinkrementacje
(----a).print();    // cztery predekrementacje

// preinkrementacja/dekrementacja może być łączona wielokrotnie:
(++(++a)).print();
(--(--a)).print();
(++(--a)).print();
(--(++a)).print();

// mieszanie pre i post:
(a++).print();
(a--).print();
(++a).print();
(--a).print();

}
