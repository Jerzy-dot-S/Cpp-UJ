#include <gtest/gtest.h>
#include "../tcomplex.h"

TEST(TComplexTest, ConstructorAndPrint) {
    TComplex c(3.0, 4.0);
    std::ostringstream out;
    out << c;
    EXPECT_EQ(out.str(), "(3,4)");
}

TEST(TComplexTest, AdditionOperator) {
    TComplex a(1, 2);
    TComplex b(3, 4);
    TComplex c = a + b;
    std::ostringstream out;
    out << c;
    EXPECT_EQ(out.str(), "(4,6)");
}

TEST(TComplexTest, SubtractionOperator) {
    TComplex a(5, 7);
    TComplex b(3, 2);
    TComplex c = a - b;
    std::ostringstream out;
    out << c;
    EXPECT_EQ(out.str(), "(2,5)");
}

TEST(TComplexTest, MultiplicationOperator) {
    TComplex a(1, 2);
    TComplex b(3, 4);
    TComplex c = a * b; // (1+2i)*(3+4i) = -5 + 10i
    std::ostringstream out;
    out << c;
    EXPECT_EQ(out.str(), "(-5,10)");
}

TEST(TComplexTest, DivisionOperator) {
    TComplex a(3, 2);
    TComplex b(4, -1);
    TComplex c = a / b; 
    std::ostringstream out;
    out << c;
    EXPECT_NEAR(c.abs(), (a.abs() / b.abs()), 1e-5);
}

TEST(TComplexTest, Conjugate) {
    TComplex a(2, -3);
    TComplex conj = a.conj();
    std::ostringstream out;
    out << conj;
    EXPECT_EQ(out.str(), "(2,3)");
}

TEST(TComplexTest, AbsoluteValue) {
    TComplex a(3, 4);
    EXPECT_DOUBLE_EQ(a.abs(), 5.0);
}

TEST(TComplexTest, FunctionOperator) {
    TComplex a(0,0);
    TComplex b = a(7, -8);
    std::ostringstream out;
    out << b;
    EXPECT_EQ(out.str(), "(7,-8)");
}
