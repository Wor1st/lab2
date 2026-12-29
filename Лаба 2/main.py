"""Базовый пример на Python для лабораторной работы № 2."""

STUDENT_NAME = "Валиев Альберт Ренатович"


def square(number: int) -> int:
    """Возвращает квадрат целого числа."""
    return number * number


def main() -> None:
    number = 7
    print("Hello, World!")
    print(f"Студент: {STUDENT_NAME}")
    print(f"Квадрат числа {number} = {square(number)}")


if __name__ == "__main__":
    main()
