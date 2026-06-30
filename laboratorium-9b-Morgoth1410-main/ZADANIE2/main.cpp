#include <vector>
#include <algorithm>
#include <iostream>

// struktura z przeciążonym operatorem() przyjmującym char i zwracającym int
struct AsciiCode {
    int operator()(char c) const {
        return static_cast<int>(static_cast<unsigned char>(c));
    }
};

int main() {
    std::vector<char> input{'A', 'b', '1', '\n'};
    std::vector<int> output(input.size());

    // użyj std::transform (od, do, dokąd, obiekt funkcyjny)
    std::transform(input.begin(), input.end(), output.begin(), AsciiCode{});

    for (int v : output) std::cout << v << ' '; // 65 98 49 10
    std::cout << '\n';
}
