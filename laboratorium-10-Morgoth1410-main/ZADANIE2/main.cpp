#include <iostream>
#include <typeinfo>

class A {
public:
    virtual void met() const = 0;
    virtual ~A() {}
};

class B : public A {
public:
    void met() const override {
        std::cout << "Metoda klasy B\n";
    }
};

class C : public A {
public:
    void met() const override {
        std::cout << "Metoda klasy C\n";
    }
};

void pokaz(const A& a) {
    std::cout << typeid(a).name() << " " << typeid(&a).name() << " ";
    a.met();
}

void pokaz(const A* a) {
    std::cout << typeid(*a).name() << " " << typeid(a).name() << " ";
    if(a) a->met();
}

int main()
{
    B b;
    C c;

    std::cout << "--- referencje ---\n";
    pokaz(b);          // dynamicznie B
    pokaz(c);          // dynamicznie C
    A& refA = c;
    pokaz(refA);

    std::cout << "--- wskazniki ---\n";
    pokaz(&b);         // wskaźnik bazowy na B
    pokaz(&c);         // wskaźnik bazowy na C
    A* ptrA = &b;
    pokaz(ptrA);
}
