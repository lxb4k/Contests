/*
3. Функция. Булевый форматер

Ограничение времени	1 секунда

Ограничение памяти	64Mb

Ввод	стандартный ввод или input.txt

Вывод	стандартный вывод или output.txt

Реализуйте функцию formatter. Функция должна принимать один аргумент и возвращать:

- для типа bool: строку true или false в соответствии со значением аргумента.

- для всех остальных типов: то же самое значение, того же типа, что и аргумент, без изменения.

Этот код будет прогоняться по тестам. Ваша задача реализовать шаблон функции formatter таким образом, чтобы этот код стал рабочим.

#include <iostream>
#include <string>

// Ваш код здесь

int main()
{
    int n;
    std::cin >> n;

    std::cout << formatter(n) << ' '
              << formatter(1.5*n) <<  ' '
              << formatter(static_cast<bool>(n)) <<  ' '
              << formatter("\"" + std::to_string(n) + "\"");
}

Формат ввода

Одно целое число $10^{-9} \leq n \leq 10^9$.

Формат вывода

Вывод в соответствии с примерами.

Пример 1

Ввод	Вывод

0	0 0 false "0"

Пример 2

Ввод	Вывод

1	1 1.5 true "1"

Примечания

- В данном случае под функцией подразумевается любое количество перегрузок и шаблонов, которое нужно, для решения поставленной задачи.

Источник: https://contest.yandex.ru/contest/100934/problems/3/
Вердикт: OK
Компилятор: (make) C++20 (GCC 14.1)
Шаблон программы из условия объединён с принятой посылкой.
*/

#include <iostream>
#include <string>

template <typename T>
T formatter(T value) {
    return value;
}

std::string formatter(bool value) {
    return value ? "true" : "false";
}

int main()
{
    int n;
    std::cin >> n;

    std::cout << formatter(n) << ' '
              << formatter(1.5*n) <<  ' '
              << formatter(static_cast<bool>(n)) <<  ' '
              << formatter("\"" + std::to_string(n) + "\"");
}
