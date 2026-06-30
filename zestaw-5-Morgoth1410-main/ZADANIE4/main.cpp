#include <iostream>

class Drawing {
public:
    virtual ~Drawing() = default;
    virtual void drawLine() const = 0;
    virtual void drawCircle() const = 0;
};

class DP1 {
public:
    void rysujLinie() const {
        std::cout << "DP1: rysuje linie\n";
    }
    void rysujOkrąg() const {
        std::cout << "DP1: rysuje okrag\n";
    }
};

class DP2 {
public:
    void draw_a_line() const {
        std::cout << "DP2: rysuje linie\n";
    }
    void draw_a_circle() const {
        std::cout << "DP2: rysuje okrag\n";
    }
};

class V1Drawing : public Drawing {
    DP1& lib;
public:
    explicit V1Drawing(DP1& l) : lib(l) {}
    void drawLine() const override { lib.rysujLinie(); }
    void drawCircle() const override { lib.rysujOkrąg(); }
};

class V2Drawing : public Drawing {
    DP2& lib;
public: 
    explicit V2Drawing(DP2& l) : lib(l) {}
    void drawLine() const override { lib.draw_a_line();}
    void drawCircle() const override { lib.draw_a_circle();}
};


class Shape {
protected:
    Drawing* lib;
public:
    explicit Shape(Drawing* d) : lib(d) {}
    virtual ~Shape() = default;

    virtual void draw() const = 0;
    void setLib(Drawing* d) { lib = d; }
};

class Rectangle : public Shape {
public:
    explicit Rectangle(Drawing* d) : Shape(d) {}
    void draw() const override {
        lib->drawLine();
    }
};

class Circle : public Shape {
public:
    explicit Circle(Drawing* d) : Shape(d) {}
    void draw() const override {
        lib->drawCircle();
    }
};

int main() {
    DP1 library1; // pierwsza biblioteka
    DP2 library2; // druga biblioteka

    Drawing *d1 = new V1Drawing( library1 );
    Drawing *d2 = new V2Drawing( library2 );

    Shape *p1 = new Rectangle( d1 );
    Shape *p2 = new Circle( d2 );

    p1->draw(); // rectangle linia V1
    p2->draw(); // circle okrag V2
    p1->setLib( d2 );
    p2->setLib( d1 );
    p1->draw(); // rectangle linia V2
    p2->draw(); // circle okrag V1

    delete p1;
    delete p2;
    delete d1; 
    delete d2;   
}

