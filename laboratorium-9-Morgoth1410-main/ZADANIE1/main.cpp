#include "tstring.h"
#include <iostream>
#include <sstream>
#include <iterator>
#include <vector>
#include <algorithm>

using namespace std;


int main() {
    TString str("Hello");
    cout << str[0] << "   " << str[1] << endl;
    TString str2;
    cout << str2[0] << endl;

}