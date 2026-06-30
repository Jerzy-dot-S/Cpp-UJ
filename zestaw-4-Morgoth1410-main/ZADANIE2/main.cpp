#include <iostream>
#include "tarr.h"

int main() {
    TArr arr1(4);
    arr1.change(0, 7);
    arr1.change(1, 14);

    TArr arr2(arr1);
    TArr arr3 = arr1;

    std::cout << "Poczatkowy stan:\n";
    std::cout << "arr1 ref count: " << arr1.ref_count() << "\n";
    arr1.print();

    arr2.change(2, 21);

    std::cout << "\nPo zmianie w arr2 (wywolanie detach):\n";
    std::cout << "arr1 ref count: " << arr1.ref_count() << "\n";
    arr1.print();
    
    std::cout << "arr2 ref count: " << arr2.ref_count() << "\n";
    arr2.print();

    arr3.change(3, 28);

    std::cout << "\nPo zmianie w arr3 (wywolanie detach):\n";
    std::cout << "arr1 ref count: " << arr1.ref_count() << "\n";
    arr1.print();

    std::cout << "arr3 ref count: " << arr3.ref_count() << "\n";
    arr3.print();
}
