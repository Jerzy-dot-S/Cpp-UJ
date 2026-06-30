#include <iostream>
using namespace std;

#define P(x) std::cout << x << std::endl

//–––– 1.  Wspólna baza ––––––––––––––––––––––––––––––––––
class A1 {
    int i{5};
public:
    explicit A1(bool)               { P("A1  c-tor"); }
    virtual ~A1()                   { P("A1  d-tor"); }
    int get() const                 { return i; }
};

//–––– 2.  Gałąź V1 ––––––––––––––––––––––––––––––––––––––
class V1 : virtual public A1 {
public:
    explicit V1(bool) : A1(true)    { P("V1  c-tor"); }   
    ~V1() override                  { P("V1  d-tor"); }
};

//–––– 3.  Pozostałe elementy drzewa –––––––––––––––––––––
class B2 {
public:
    explicit B2(bool) { P("B2  c-tor"); }
    ~B2()             { P("B2  d-tor"); }
};
class B3 {
public:
    explicit B3(bool) { P("B3  c-tor"); }
    ~B3()             { P("B3  d-tor"); }
};
class V2 : virtual public A1, public B2 {
public:
    explicit V2(bool) : A1(true), B2(true) { P("V2  c-tor"); }
    ~V2() override { P("V2  d-tor"); }
};

class C1 : virtual public V1 {
public:
    explicit C1(bool) : V1(true), A1(true) { P("C1  c-tor"); }
    ~C1() override { P("C1  d-tor"); }
};

class C2 : virtual public V2, public B3 {
public:
    explicit C2(bool) : V2(true), B3(true), A1(true) { P("C2  c-tor"); }
    ~C2() override { P("C2  d-tor"); }
};

//–––– 4.  Składowe ––––––––––––––––––––––––––––––––––––––
class M1 {
public:
    explicit M1(bool) { P("M1  c-tor"); }
    ~M1()             { P("M1  d-tor"); }
};

class M2 {
public:
    explicit M2(bool) { P("M2  c-tor"); }
    ~M2()             { P("M2  d-tor"); }
};

//–––– 5.  Klasa główna –––––––––––––––––––––––––––––––
class X : public C1, public C2 {
    M1 m1;
    M2 m2;
public:
    X() : A1(true), V1(true), V2(true), C1(true), C2(true), m1(true), m2(true) { P("X   c-tor"); }
    ~X() override { P("X   d-tor"); }
};

//–––– 6.  Test ––––––––––––––––––––––––––––––––––––––––––
int main()
{
    std::cout << "--- START ---\n\n";

    A1* pa = new X;                       
    std::cout << "\nwartosc i = " << pa->get() << "\n\n";
    delete pa;                            

    std::cout << "\n---  END  ---\n";
}


/*
a)
Jeśli destruktor A1 nie jest wirtualny to wywoła sie tylko destuktor dla A1
Reszta sie nie wywoła i będzie wyciek pamięci. Override chyba nie psuje nic.
Ai mi pisze że tylko pomaga z literówkami. 
*/

/*
b)
Jeśli będzie dziedziczenie zwykłe to powstanie kilka kopii A1 i kompilator
da błąd bo nie wiadomo z której A1 skorzystać
*/