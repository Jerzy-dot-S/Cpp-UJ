#include <iostream>
#include <string>
#include <vector>
#include <ranges>

int main() {
    // 1. Wektor liczb 1..5
    auto data = std::views::iota(1, 6)
        | std::ranges::to<std::vector<int>>();

    // 2. Wybór przeciążenia std::to_string dla int
    constexpr auto to_string_int = static_cast<std::string(*)(int)>(std::to_string);

    // 3. Widok: zamiana liczb na napisy i wstawienie '-' między nie
    auto dash_view = data
        | std::views::transform(to_string_int)
        | std::views::join_with('-');

    // 4. Konwersja na std::string
    std::string result = dash_view | std::ranges::to<std::string>();

    std::cout << result << '\n'; // wynik: 1-2-3-4-5
}
