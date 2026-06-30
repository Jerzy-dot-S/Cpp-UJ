#include <iostream>
#include <expected>     // C++23
#include <string_view>

enum class CalcErr { DivisionByZero, UnknownOperator };

/// Zwraca wynik a op b lub kod błędu.
/// op może być '+', '-', '*', '/'.
std::expected<double, CalcErr>
calculate(double a, double b, char op)
{
    switch (op) {
        case '+': return a + b;
        case '-': return a - b;
        case '*': return a * b;
        case '/':
            if (b == 0.0)
                return std::unexpected(CalcErr::DivisionByZero);
            return a / b;
        default:
            return std::unexpected(CalcErr::UnknownOperator);
    }
}

int main()
{
    std::cout << "Mini-kalkulator (+  -  *  /)\n"
                 "Wpisz wyrazenie w formacie: <liczba> <operator> <liczba>\n"
                 "Np.: 12.5 /  3\n\n> ";

    double lhs{}, rhs{};
    char   op{};
    if (!(std::cin >> lhs >> op >> rhs)) {
        std::cout << "Nieprawidlowe dane wejsciowe - koniec.\n";
        return 0;
    }

    auto result = calculate(lhs, rhs, op);

    if (result) {                          // has_value() == true
        std::cout << "Wynik = " << *result << '\n';
    } else {                               // wystąpił błąd
        switch (result.error()) {
            case CalcErr::DivisionByZero:
                std::cout << "ERROR: dzielenie przez zero!\n";
                break;
            case CalcErr::UnknownOperator:
                std::cout << "ERROR: nieznany operator (\"" << op << "\").\n";
                break;
        }
    }
    return 0;
}
