#include <cstdint>
#include <iostream>
#include <stdexcept>

auto factorial(int number) -> std::uint64_t {
    if (number < 0) {
        throw std::invalid_argument{"Число должно быть неотрицательным"};
    }
    if (number > 20) {
        throw std::overflow_error{"Результат не помещается в uint64_t"};
    }
    if (number <= 1) {
        return 1;
    }
    return static_cast<std::uint64_t>(number) * factorial(number - 1);
}

auto main() -> int {
    constexpr int number{5};
    try {
        std::cout << number << "! = " << factorial(number) << '\n';
    } catch (const std::exception& error) {
        std::cerr << "Ошибка: " << error.what() << '\n';
        return 1;
    }
    return 0;
}
