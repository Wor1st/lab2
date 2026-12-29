# Лабораторная работа № 2

Примеры базового синтаксиса C++ и Python, функция возведения в квадрат и
рекурсивный факториал.

## Требования

- MinGW-w64 с `g++` и поддержкой C++17;
- Python 3.10 или новее;
- `clang-format` и `black` для форматирования.

## Сборка и запуск

```powershell
g++ -std=c++17 -Wall -Wextra -pedantic main.cpp -o main.exe
.\main.exe
py main.py
```

Факториал можно запустить отдельно:

```powershell
g++ -std=c++17 -Wall -Wextra -pedantic factorial.cpp -o factorial.exe
.\factorial.exe
py factorial.py
```

## Форматирование

```powershell
clang-format -i main.cpp factorial.cpp
black main.py factorial.py
```

GigaCode в среде Visual Studio Code установлен из официального VSIX. Для
генерации ответа требуется авторизация GitVerse; в этой работе аккаунт не
подключался. В отчёте приведены запрос к ассистенту и самостоятельная проверка
эквивалентного решения.
