#ifndef TARR_H
#define TARR_H

#include <cstddef>

class TArr {
public:
    TArr(std::size_t size = 0);
    TArr(const TArr& src);
    TArr(TArr&& src);
    TArr& operator=(const TArr& src);
    TArr& operator=(TArr&& src);
    ~TArr();

    void change(std::size_t index, int value);
    int operator[](std::size_t index) const;

    std::size_t ref_count() const;
    void print() const;

private:
    struct InnerArray {
        std::size_t len{};
        std::size_t ref{1};
        int *buf{};
    } *ptr{};

    void detach(); // robi gleboka kopie
};

#endif // TARR_H
