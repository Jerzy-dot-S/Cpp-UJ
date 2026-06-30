#include "tsmartptr.h"

int main() {
    Test a;
    TSmartPtr wsk(&a);

    wsk->funA();        // użycie operatora ->
    (*wsk).funA();      // użycie operatora *

    // kolejne wywołania jak na slajdzie, dopełniające 5 wywołań
    wsk->funA();
    wsk->funA();
    wsk->funA();
}
