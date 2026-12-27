#include <print>
#include <ranges>

int main() {
    for (const auto number : std::views::iota(0, 10)) {
        std::println("{}", number);
    }
};
