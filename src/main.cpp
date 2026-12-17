#include <print>
#include <ranges>

auto main()->int {
    for (const auto number : std::views::iota(0, 10)) {
        std::println("{}", number);
    }
};
