#include "a.h"
A operator+(const A& a) { 
    return A(+a.i); 
}

A operator-(const A& a) { 
    return A(-a.i); 
}

A operator+(const A& a, const A& b) { 
    return A(a.i + b.i); 
}

A operator-(const A& a, const A& b) { 
    return A(a.i - b.i); 
}

A& operator++(A& a) { 
    ++a.i; 
    return a; 
}

A operator++(A& a, int) { 
    A temp = a; ++a.i; 
    return temp; 
}

A& operator--(A& a) { 
    --a.i; 
    return a; 
}

A operator--(A& a, int) { 
    A temp = a; 
    --a.i; 
    return temp; 
}
