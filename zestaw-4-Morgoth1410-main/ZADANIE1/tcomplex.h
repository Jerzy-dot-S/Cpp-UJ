#ifndef TCOMPLEX_H
#define TCOMPLEX_H

#include <iostream>

class TComplex {
public:
    TComplex(double re, double im);

    TComplex operator+(const TComplex& other) const;
    TComplex operator-(const TComplex& other) const;
    TComplex operator*(const TComplex& other) const;
    TComplex operator/(const TComplex& other) const;

    TComplex conj() const;
    double abs() const;

    TComplex operator()(double re, double im) const;

    friend std::ostream& operator<<(std::ostream& os, const TComplex& obj);

private:
    double re{}, im{};
};

#endif // TCOMPLEX_H
