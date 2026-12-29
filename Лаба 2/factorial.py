"""Рекурсивный факториал с проверкой допустимого диапазона."""


def factorial(number: int) -> int:
    """Вычисляет n! для целых n от 0 до 20 включительно."""
    if not 0 <= number <= 20:
        raise ValueError("Число должно быть в диапазоне от 0 до 20")
    if number <= 1:
        return 1
    return number * factorial(number - 1)


def main() -> None:
    number = 5
    print(f"{number}! = {factorial(number)}")


if __name__ == "__main__":
    main()
