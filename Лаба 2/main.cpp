#include <iostream>
#include <string>

auto square(int number) -> int { return number * number; }

auto main() -> int {
    const std::string student_name{"Валиев Альберт Ренатович"};
    const auto number{7};

    std::cout << "Hello, World!\n";
    std::cout << "Студент: " << student_name << '\n';
    std::cout << "Квадрат числа " << number << " = " << square(number) << '\n';
    return 0;
}
