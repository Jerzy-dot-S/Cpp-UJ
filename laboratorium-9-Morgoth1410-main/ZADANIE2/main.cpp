#include "tstring.h"
#include "operatory.h"
#include <iostream>
#include <sstream>
#include <iterator>
#include <vector>
#include <algorithm>

using namespace std;


int main() {
    TString a("Hello");
    TString b("World");

    TString c = a + b;
    cout << c << endl;

    a += b;
    cout << a << endl;
    return 0;
}