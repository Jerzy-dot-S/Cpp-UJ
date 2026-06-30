#include "tcomplex.h"
#include <cmath>

TComplex::TComplex(double re, double im) : re(re), im(im) {}

TComplex TComplex::operator+(const TComplex& other) const {
    return TComplex(re + other.re, im + other.im);
}

TComplex TComplex::operator-(const TComplex& other) const {
    return TComplex(re - other.re, im - other.im);
}

TComplex TComplex::operator*(const TComplex& other) const {
    return TComplex(re * other.re - im * other.im, re * other.im + im * other.re);
}

TComplex TComplex::operator/(const TComplex& other) const {
    if (other.re == 0 && other.im == 0) {
        throw std::runtime_error("Dzielenie przez zero!");
    }

    return TComplex( 
        (re * other.re + im * other.im)/(other.re * other.re + other.im * other.im),  
        (im * other.re - re * other.im)/(other.re * other.re + other.im * other.im)); 
}

TComplex TComplex::conj() const {
    return TComplex(re, -im);
}

double TComplex::abs() const {
    return std::sqrt(re*re + im*im);
}

TComplex TComplex::operator()(double re, double im) const {
    return TComplex(re, im);
}

std::ostream& operator<<(std::ostream& os, const TComplex& obj) {
    os << "(" << obj.re;
    if (obj.im > 0) {
        os << "+";
        os << obj.im << "i)";
    }
    if (obj.im < 0) {
        os << obj.im << "i)";
    }
    if (obj.im == 0) {
        os << ")";
    }
    return os;
}