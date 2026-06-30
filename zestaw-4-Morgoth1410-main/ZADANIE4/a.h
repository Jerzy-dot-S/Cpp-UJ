#ifndef A_H
#define A_H

#include <iostream>

class A {
public:
    A(int n = 0) : i{n} {}

    // deklaracje operatorów jako friend
    friend A operator+(const A& a);
    friend A operator-(const A& a);
    friend A operator+(const A& a, const A& b);
    friend A operator-(const A& a, const A& b);
    friend A& operator++(A& a);
    friend A operator++(A& a, int);
    friend A& operator--(A& a);
    friend A operator--(A& a, int);

    void print() const {
        std::cout << "A.i = " << i << "\n";
    }

private:
    int i;
};

#endif // A_H