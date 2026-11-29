/*
1. Приближенное значение Пи

Ограничение времени	1 секунда

Ограничение памяти	64Mb

Ввод	стандартный ввод или input.txt

Вывод	стандартный вывод или output.txt

Язык С++. Вычислите приближённое значение числа $\pi$ по формуле: $\pi \approx {\sqrt {12}}\,\left(1-{\frac {1}{3\cdot 3}}+{\frac {1}{5\cdot 3^{2}}}-{\frac {1}{7\cdot 3^{3}}}+{\frac {1}{9\cdot 3^{4}}}-{\frac {1}{11\cdot 3^{5}}} \right)$

Формат ввода

Нет.

Формат вывода

Одно число.

Источник: https://contest.yandex.ru/contest/99197/problems/1/
Вердикт: OK
Компилятор: C++20 (GCC 14.1)
*/

#include <iostream>
#include <cmath>

int main() {
    double pi = std::sqrt(12) * (
                1.0
                 - 1.0 / (3 * 3) 
                 + 1.0 / (5 * pow(3,2)) 
                 - 1.0 / (7 * pow(3,3)) 
                 + 1.0 / (9 * pow(3,4)) 
                 - 1.0 / (11 * pow(3,5)));
    std:: cout << pi << std:: endl;
    return 0;
}
